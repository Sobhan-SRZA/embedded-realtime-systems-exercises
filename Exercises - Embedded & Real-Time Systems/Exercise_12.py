from machine import ADC, Pin
import time


class Lcd16x2:

  def __init__(self, rs, en, d4, d5, d6, d7):
    self.rs = Pin(rs, Pin.OUT, value=0)
    self.en = Pin(en, Pin.OUT, value=0)
    self.data = [Pin(p, Pin.OUT, value=0) for p in (d4, d5, d6, d7)]
    self.init_lcd()

  def _pulse_enable(self):
    self.en.value(1)
    time.sleep_us(2)
    self.en.value(0)
    time.sleep_us(50)

  def _write_nibble(self, nibble):
    for i in range(4):
      self.data[i].value((nibble >> i) & 0x01)
    self._pulse_enable()

  def send_byte(self, value, is_char=False):
    self.rs.value(1 if is_char else 0)
    self._write_nibble((value >> 4) & 0x0F)
    self._write_nibble(value & 0x0F)
    time.sleep_ms(2)

  def init_lcd(self):
    time.sleep_ms(20)
    # ورود به حالت 4 بيتي
    self._write_nibble(0x03)
    time.sleep_ms(5)
    self._write_nibble(0x03)
    time.sleep_us(150)
    self._write_nibble(0x03)
    time.sleep_us(150)
    self._write_nibble(0x02)
    time.sleep_ms(2)

    # 2 خط، ماتريس 5x8، روشن بودن نمايشگر بدون کرسر چشمک‌زن
    self.send_byte(0x28, False)
    self.send_byte(0x0C, False)
    self.clear()
    self.send_byte(0x06, False)

  def clear(self):
    self.send_byte(0x01, False)
    time.sleep_ms(2)

  def move_to(self, col, row):
    addr = (0x80 if row == 0 else 0xC0) + col
    self.send_byte(addr, False)

  def putstr(self, text):
    for ch in text:
      self.send_byte(ord(ch), True)


# سنسور رطوبت روي GP4 (بدون ATTN_11DB براي سازگاري کامل با شبيه‌ساز)
humidity_adc = ADC(Pin(4))

# راه‌اندازي LCD روي پايه‌هاي GP14..GP19
lcd = Lcd16x2(rs=14, en=15, d4=16, d5=17, d6=18, d7=19)


def read_humidity_percent():
  # تلاش براي خواندن 16 بيتي (0..65535) و در صورت پشتيباني نشدن، خواندن خام
  try:
    raw = humidity_adc.read_u16()
    max_val = 65535
  except AttributeError:
    raw = humidity_adc.read()
    max_val = 4095 if raw <= 4095 else 1023

  percent = int((raw / max_val) * 100)
  if percent < 0:
    return 0
  if percent > 100:
    return 100
  return percent


def draw_bar(percent):
  # نوار 10 کاراکتري براي نمايش بصري درصد روي خط دوم LCD
  filled = int((percent / 100) * 10)
  return "[" + ("#" * filled) + ("-" * (10 - filled)) + "]"


while True:
  humidity = read_humidity_percent()

  lcd.move_to(0, 0)
  lcd.putstr("Humidity: {:3d}%  ".format(humidity))

  lcd.move_to(0, 1)
  lcd.putstr("{} {:3d}%".format(draw_bar(humidity), humidity))

  print(humidity)
  time.sleep(0.5)  # Sleep (0.5) مطابق دفتر[cite: 10]