import time

import RPi.GPIO as GPIO

LED_PIN = 17
BUTTON_PIN = 27

GPIO.setmode(GPIO.BCM)
GPIO.setwarnings(False)

GPIO.setup(LED_PIN, GPIO.OUT)
GPIO.output(LED_PIN, GPIO.LOW)

GPIO.setup(BUTTON_PIN, GPIO.IN, pull_up_down=GPIO.PUD_UP)

press_count = 0
last_state = GPIO.HIGH  # دکمه در حالت عادی HIGH است
last_press_time = 0
DEBOUNCE = 0.2  # 200 ms

print("Ready. Press the button to toggle LED...")

try:
    while True:
        current_state = GPIO.input(BUTTON_PIN)

        # تشخیص لبه پایین‌رونده (FALLING)
        if last_state == GPIO.HIGH and current_state == GPIO.LOW:
            now = time.time()

            if (now - last_press_time) > DEBOUNCE:
                last_press_time = now
                press_count += 1

                # Toggle LED
                current_led = GPIO.input(LED_PIN)
                GPIO.output(LED_PIN, not current_led)

                print("Button pressed! Count:", press_count, "| LED:", not current_led)

        last_state = current_state
        time.sleep(0.01)

except KeyboardInterrupt:
    print("Program stopped")

finally:
    GPIO.cleanup()
