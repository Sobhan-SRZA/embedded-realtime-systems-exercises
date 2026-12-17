#include <mega16.h>
#include <delay.h>

void main(void)
{
    unsigned char i;

    DDRA = 0xFF;      //  „«„ Å«ÌÂùÂ«Ì ÅÊ—  A Œ—ÊÃÌ
    PORTA = 0x00;     // Â„Â LEDÂ« Œ«„Ê‘

    while(1){
        // —ﬁ’ ‰Ê— —›  (PA0 ? PA7)
        for (i = 0; i < 8; i++)
        {
            PORTA = (1 << i);
            delay_ms(200);
        }

        // —ﬁ’ ‰Ê— »—ê‘  (PA6 ? PA0)
        for (i = 6; i > 0; i--)
        {
            PORTA = (1 << i);
            delay_ms(200);
        }
        PORTA = 0x01;
    };
}