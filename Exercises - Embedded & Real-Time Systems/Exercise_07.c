#include <mega16.h>
#include <delay.h>

volatile unsigned char blink_flag = 0;

interrupt [EXT_INT0] void ext_int0_isr(void)
{
    blink_flag = 1;
}

void main(void)
{
    int i;               //  ⁄—Ì› „ €Ì— «Ì‰Ã«

    // INT0 (PD2) Ê—ÊœÌ »« Pull-up
    DDRD.2 = 0;
    PORTD.2 = 1;

    // LED —ÊÌ PA0
    DDRA.0 = 1;
    PORTA.0 = 0;

    // Õ”«”Ì  »Â Any Logical Change
    MCUCR = (MCUCR & 0xFC) | 0x01;
    GICR |= (1 << INT0);
    #asm("sei")

    while (1)
    {
        if (blink_flag)
        {
            blink_flag = 0;

            // ç‘„ò “œ‰ »Â „œ  ÕœÊœ ? À«‰ÌÂ
            for (i = 0; i < 10; i++)
            {
                PORTA.0 = 1;
                delay_ms(250);
                PORTA.0 = 0;
                delay_ms(250);
            }
        }
    }
}