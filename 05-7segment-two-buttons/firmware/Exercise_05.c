#include <mega16.h>
#include <delay.h>

#define up   PINB.0
#define down PINB.1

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

    DDRA = 0xFF;           // ÅÊ—  A Œ—ÊÃÌ
    PORTA = disp[i];

    DDRB = 0x00;           // ÅÊ—  B Ê—ÊœÌ
    PORTB = 0xFF;          // ›⁄«·ù”«“Ì Pull-up œ«Œ·Ì

    while (1)
    {
        // ò·Ìœ »«·«—Ê‰œÂ
        if (up == 0)
        {
            delay_ms(20);              // ÷œ ‰ÊÌ“
            if (up == 0)
            {
                if (i == 9) i = 0;
                else i++;
                PORTA = disp[i];
                while (!up);           // ’»—  « —Â« ‘œ‰ ò·Ìœ
            }
        }

        // ò·Ìœ Å«ÌÌ‰ù—Ê‰œÂ
        if (down == 0)
        {
            delay_ms(20);
            if (down == 0)
            {
                if (i == 0) i = 9;
                else i--;
                PORTA = disp[i];
                while (!down);
            }
        }
    }
}