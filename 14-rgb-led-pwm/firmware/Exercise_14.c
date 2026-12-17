#include <mega16.h>
#include <delay.h>

void pwm_init(void) {
    //  ‰ŸÌ„ Å«ÌÂùÂ«Ì PB3 (OC0), PD4 (OC1B), PD5 (OC1A) »Â ⁄‰Ê«‰ Œ—ÊÃÌ
    DDRB.3 = 1;
    DDRD.4 = 1;
    DDRD.5 = 1;

    // Timer0 —ÊÌ PB3: Fast PWM° €Ì—„⁄òÊ”° »œÊ‰  ﬁ”Ì„ ›—ò«‰”
    TCCR0 = 0b01101001; // 0x69

    // Timer1 —ÊÌ PD5 (OC1A) Ê PD4 (OC1B): Mode 14 (Fast PWM »« TOP = ICR1)° Prescaler = 1
    TCCR1A = 0b10100010; // 0xA2
    TCCR1B = 0b00011001; // 0x19

    // ›—ò«‰” 500 kHz -> œÊ—Â  ‰«Ê» 2 „Ìò—ÊÀ«‰ÌÂ œ— ò·«ò 16MHz
    ICR1H = 0x00;
    ICR1L = 31;
}

//  «»⁄  ‰ŸÌ„ ‘œ  —‰êùÂ« („ﬁ«œÌ— 0  « 100 œ—’œ)
void set_rgb_percent(unsigned char r_pct, unsigned char g_pct, unsigned char b_pct) {
    // »—«Ì Timer0 »« »«“Â 0..255
    OCR0 = (unsigned int)r_pct * 255 / 100;

    // »—«Ì Timer1 »« »«“Â 0..31 (œÊ—Â 2us)
    OCR1AH = 0;
    OCR1AL = (unsigned int)g_pct * 31 / 100;

    OCR1BH = 0;
    OCR1BL = (unsigned int)b_pct * 31 / 100;
}

void main(void) {
    pwm_init();

    while (1) {
        // 1. ﬁ—„“
        set_rgb_percent(100, 0, 0);
        delay_ms(100);

        // 2. ”»“
        set_rgb_percent(0, 100, 0);
        delay_ms(100);

        // 3. ¬»Ì
        set_rgb_percent(0, 0, 100);
        delay_ms(100);

        // 4. “—œ (ﬁ—„“ + ”»“)
        set_rgb_percent(100, 100, 0);
        delay_ms(100);

        // 5. ›Ì—Ê“Âù«Ì / Cyan (”»“ + ¬»Ì)
        set_rgb_percent(0, 100, 100);
        delay_ms(100);

        // 6. »‰›‘ / Magenta (ﬁ—„“ + ¬»Ì)
        set_rgb_percent(100, 0, 100);
        delay_ms(100);

        // 7. ”›Ìœ (Â„Â —‰êùÂ«)
        set_rgb_percent(100, 100, 100);
        delay_ms(100);

        // 8. Œ«„Ê‘
        set_rgb_percent(0, 0, 0);
        delay_ms(100);
    }
}