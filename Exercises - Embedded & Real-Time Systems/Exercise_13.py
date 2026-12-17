import time

import RPi.GPIO as GPIO

# پايه‌هاي يادداشت‌شده در دفتر (BCM numbering)
a = 17
b = 18
c = 19
d = 20
e = 21
f = 22
g = 23

# پايه کنترل روشن/خاموش شدن موتور DC
MOTOR_PIN = a

GPIO.setmode(GPIO.BCM)
GPIO.setwarnings(False)

GPIO.setup(MOTOR_PIN, GPIO.OUT)
GPIO.output(MOTOR_PIN, GPIO.LOW)  # حالت اوليه: خاموش

try:
    while True:
        # روشن کردن موتور DC
        print("Motor ON")
        GPIO.output(MOTOR_PIN, GPIO.HIGH)
        time.sleep(2)

        # خاموش کردن موتور DC
        print("Motor OFF")
        GPIO.output(MOTOR_PIN, GPIO.LOW)
        time.sleep(2)

except KeyboardInterrupt:
    pass
finally:
    GPIO.output(MOTOR_PIN, GPIO.LOW)
    GPIO.cleanup()
