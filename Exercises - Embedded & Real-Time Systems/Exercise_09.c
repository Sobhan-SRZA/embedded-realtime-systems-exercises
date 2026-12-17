#include <mega16.h>
#include <delay.h>

// «·êÊÌ ”ê„‰  »—«Ì ‰„«Ì‘ Õ—› A —ÊÌ 7-segment (Common Cathode)
// a b c d e f g dp
// 1 1 1 0 1 1 1 0  ? 0x77
#define SEG_A   0x77
#define SEG_OFF 0x00

void main(void)
{
    // ÅÊ—  A »Â ⁄‰Ê«‰ Œ—ÊÃÌ »—«Ì 7-segment
    DDRA = 0xFF;
    PORTA = SEG_OFF;

    // INT0 (PD2) Ê INT1 (PD3) »Â ⁄‰Ê«‰ Ê—ÊœÌ »« Pull-up œ«Œ·Ì
    DDRD.2 = 0;      // INT0
    DDRD.3 = 0;      // INT1
    PORTD.2 = 1;     // Pull-up
    PORTD.3 = 1;     // Pull-up

    //  ‰ŸÌ„ Õ”«”Ì  »Â ·»Â Å«ÌÌ‰ù—Ê‰œÂ (Falling Edge)
    // ISC01 = 1, ISC00 = 0  ? Falling for INT0
    // ISC11 = 1, ISC10 = 0  ? Falling for INT1
    MCUCR = (1<<ISC01) | (1<<ISC11);

    // ›⁄«·ù”«“Ì Êﬁ›ÂùÂ«Ì Œ«—ÃÌ INT0 Ê INT1
    GICR = (1<<INT0) | (1<<INT1);

    // ›⁄«·ù”«“Ì Êﬁ›Â ”—«”—Ì
    #asm("sei")

    while(1)
    {
        // Õ·ﬁÂ «’·Ì Œ«·Ì - Â„Â ò«— œ— ISR «‰Ã«„ „Ìù‘Êœ
    }
}

// —Ê«· ”—ÊÌ” Êﬁ›Â INT0
interrupt [EXT_INT0] void ext_int0_isr(void)
{
    PORTA = SEG_A;        // ‰„«Ì‘ Õ—› A
    delay_ms(500);
    PORTA = SEG_OFF;
}

// —Ê«· ”—ÊÌ” Êﬁ›Â INT1
interrupt [EXT_INT1] void ext_int1_isr(void)
{
    PORTA = SEG_A;        // ‰„«Ì‘ Õ—› A
    delay_ms(500);
    PORTA = SEG_OFF;
}