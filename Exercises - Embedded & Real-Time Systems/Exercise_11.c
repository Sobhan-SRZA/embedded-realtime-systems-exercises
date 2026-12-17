#include <mega16.h>
#include <delay.h>

// òœÂ«Ì 0  « 9 »—«Ì ”Ê‰ù”ê„‰  ¬‰œ „‘ —ò „ ’· »Â PORTC (DP —ÊÌ »Ì  7 Ê A —ÊÌ »Ì  0)
unsigned char seg_ca[10] = {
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

void main(void) {
    unsigned char i;
    DDRC = 0xFF;   //  ‰ŸÌ„ ò· ÅÊ—  C »Â ⁄‰Ê«‰ Œ—ÊÃÌ
    PORTC = 0xFF;  // Œ«„Ê‘ ò—œ‰ «Ê·ÌÂ ”Ê‰ù”ê„‰ 

    while (1) {
        for (i = 0; i <= 9; i++) {
            PORTC = seg_ca[i];
            delay_ms(500);
        }
    }
}