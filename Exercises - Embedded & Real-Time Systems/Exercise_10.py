import time

from machine import Pin

# پايه‌هاي موجود و آزاد ESP32-S3 براي نمايشگر 128x64 (KS0108 / AMPIRE128X64)
DATA_PINS = [4, 5, 6, 7, 15, 16, 17, 18]  # DB0 .. DB7
RS_PIN = 8
RW_PIN = 9
E_PIN = 10
CS1_PIN = 11
CS2_PIN = 12
RST_PIN = 13

data_bus = [Pin(p, Pin.OUT, value=0) for p in DATA_PINS]
rs = Pin(RS_PIN, Pin.OUT, value=0)
rw = Pin(RW_PIN, Pin.OUT, value=0)
en = Pin(E_PIN, Pin.OUT, value=0)
cs1 = Pin(CS1_PIN, Pin.OUT, value=0)
cs2 = Pin(CS2_PIN, Pin.OUT, value=0)
rst = Pin(RST_PIN, Pin.OUT, value=1)


def pulse_enable():
    en.value(1)
    time.sleep_us(2)
    en.value(0)
    time.sleep_us(2)


def write_byte(is_data, val, left_half, right_half):
    rs.value(1 if is_data else 0)
    rw.value(0)
    cs1.value(1 if left_half else 0)
    cs2.value(1 if right_half else 0)

    for bit in range(8):
        data_bus[bit].value((val >> bit) & 0x01)

    pulse_enable()
    cs1.value(0)
    cs2.value(0)


def lcd_init():
    rst.value(0)
    time.sleep_ms(10)
    rst.value(1)
    time.sleep_ms(20)

    # روشن کردن نمايشگر در هر دو نيمه چپ و راست (0x3F = Display ON)
    write_byte(False, 0x3F, True, True)
    # تنظيم خط شروع روي 0 (0xC0)
    write_byte(False, 0xC0, True, True)


def set_page_col(page, col):
    # page: 0..7 ، col: 0..127 (0..63 چپ، 64..127 راست)
    if col < 64:
        write_byte(False, 0xB8 | (page & 0x07), True, False)
        write_byte(False, 0x40 | (col & 0x3F), True, False)
    else:
        write_byte(False, 0xB8 | (page & 0x07), False, True)
        write_byte(False, 0x40 | ((col - 64) & 0x3F), False, True)


def write_pixel_byte(page, col, byte_val):
    set_page_col(page, col)
    if col < 64:
        write_byte(True, byte_val, True, False)
    else:
        write_byte(True, byte_val, False, True)


# شبيه‌سازي حافظه ذخيره شده براي ابعاد 128x64 (8 صفحه عمودي × 128 ستون)
# هر بايت نشان‌دهنده 8 پيکسل عمودي در ستون مربوطه است
memory_data = [[0x00 for _ in range(128)] for _ in range(8)]

# پر کردن نمونه حافظه (مثلاً حاشيه بيروني 128x64 + الگوي شطرنجي داخلي)
for page in range(8):
    for col in range(128):
        val = 0x00
        if page == 0:
            val |= 0x01  # خط بالايي
        if page == 7:
            val |= 0x80  # خط پاييني
        if col == 0 or col == 127:
            val = 0xFF  # خطوط چپ و راست
        if (page + col) % 2 == 0:
            val ^= 0x18  # الگوي داخلي از حافظه
        memory_data[page][col] = val


def render_from_memory():
    # حلقه تودرتو براي انتخاب يک‌به‌يک و مقداردهي بر اساس حافظه
    for page in range(8):
        for col in range(128):
            stored_value = memory_data[page][col]
            write_pixel_byte(page, col, stored_value)


lcd_init()
render_from_memory()

while True:
    time.sleep(1)
