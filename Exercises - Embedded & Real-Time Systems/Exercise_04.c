#include <mega16.h>
#include <delay.h>

#define BTN_DIR PINB.0

unsigned char disp[10] = {
    0xC0, // 0
    0xF9, // 1
    0xA4, // 2
    0xB0, // 3
    0x99, // 4
    0x92, // 5
    0x82, // 6
    0xF8, // 7
    0x80, // 8
    0x90  // 9
};

void main(void)
{
    unsigned char i = 0;
    bit dir = 1;           // 1 = UP , 0 = DOWN
    unsigned int t;

    DDRA = 0xFF;           // æÑÊ A ÎÑæÌí
    PORTA = disp[i];

    DDRB = 0x00;           // æÑÊ B æÑæÏí
    PORTB = 0xFF;          // İÚÇáÓÇÒí Pull-up ÏÇÎáí

    while (1)
    {
        // ÍÏæÏ ??? ãíáíËÇäíå ÊÇÎíÑ + ÈÑÑÓí ˜áíÏ
        for (t = 0; t < 50; t++)
        {
            if (BTN_DIR == 0)          // ˜áíÏ İÔÑÏå ÔÏ
            {
                delay_ms(20);          // ÖÏ äæíÒ
                if (BTN_DIR == 0)
                {
                    dir = !dir;        // ÊÛííÑ ÌåÊ
                    while (BTN_DIR == 0);  // ÕÈÑ ÊÇ ÑåÇ ÔÏä ˜áíÏ
                }
            }
            delay_ms(10);
        }

        // ÔãÇÑÔ ÑÎÔí
        if (dir == 1)                  // ÈÇáÇÔãÇÑ
        {
            if (i == 9) i = 0;
            else i++;
        }
        else                           // ÇííäÔãÇÑ
        {
            if (i == 0) i = 9;
            else i--;
        }

        PORTA = disp[i];
    }
}