from machine import Pin
import time

# ترتیب پایه‌ها مطابق دفتر: A=27, B=28, C=29, D=30, E=31, F=32, G=33, DP=26
SEG_PINS = [27, 28, 29, 30, 31, 32, 33, 26]

# سون‌سگمنت آند مشترک: 0 = روشن، 1 = خاموش
# ترتیب بیت‌ها در هر رقم: (A, B, C, D, E, F, G, DP)
DIGITS = [
    (0, 0, 0, 0, 0, 0, 1, 1),  # 0
    (1, 0, 0, 1, 1, 1, 1, 1),  # 1
    (0, 0, 1, 0, 0, 1, 0, 1),  # 2
    (0, 0, 0, 0, 1, 1, 0, 1),  # 3
    (1, 0, 0, 1, 1, 0, 0, 1),  # 4
    (0, 1, 0, 0, 1, 0, 0, 1),  # 5
    (0, 1, 0, 0, 0, 0, 0, 1),  # 6
    (0, 0, 0, 1, 1, 1, 1, 1),  # 7
    (0, 0, 0, 0, 0, 0, 0, 1),  # 8
    (0, 0, 0, 0, 1, 0, 0, 1),  # 9
]

# راه‌اندازی پایه‌های GPIO به عنوان خروجی و خاموش کردن اولیه
pins = [Pin(p, Pin.OUT, value=1) for p in SEG_PINS]


def show_digit(num):
    pattern = DIGITS[num]
    for pin, state in zip(pins, pattern):
        pin.value(state)


def main():
    while True:
        for num in range(10):  # 0 تا 9
            show_digit(num)
            time.sleep_ms(500)


if __name__ == "__main__":
    main()
