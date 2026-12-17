#include <mega16.h>
#include <alcd.h>
#include <delay.h>
#include <stdlib.h>     // ÈÑÇí ltoa

char data_key[16] = {
    '7', '8', '9', '/',
    '4', '5', '6', '*',
    '1', '2', '3', '-',
    'C', '0', '=', '+'
};

char get_key(void)
{
    unsigned char row, col;
    unsigned char key_index;

    while (1)
    {
        for (row = 0; row < 4; row++)
        {
            PORTB = ~(1 << row);
            delay_us(10);

            for (col = 0; col < 4; col++)
            {
                if (!(PINB & (1 << (col + 4))))
                {
                    delay_ms(20);
                    if (!(PINB & (1 << (col + 4))))
                    {
                        while (!(PINB & (1 << (col + 4))));
                        key_index = (row * 4) + col;
                        return data_key[key_index];
                    }
                }
            }
        }
    }
}

void main(void)
{
    char key;
    char op = 0;
    long num1 = 0, num2 = 0;
    bit is_second_num = 0;
    bit is_done = 0;
    char buf[17];
    long final_result;

    DDRB = 0x0F;
    PORTB = 0xFF;

    lcd_init(16);
    lcd_clear();
    lcd_putsf("Calculator Ready");
    delay_ms(800);
    lcd_clear();

    while (1)
    {
        key = get_key();

        // ˜áíÏ Ç˜˜ÑÏä
        if (key == 'C')
        {
            lcd_clear();
            num1 = 0;
            num2 = 0;
            op = 0;
            is_second_num = 0;
            is_done = 0;
            continue;
        }

        // ÇÑ ãÍÇÓÈåÇí ÊãÇã ÔÏå æ ÚÏÏ ÌÏíÏ æÇÑÏ ãíÔæÏ
        if (is_done && (key >= '0' && key <= '9'))
        {
            lcd_clear();
            num1 = 0;
            num2 = 0;
            op = 0;
            is_second_num = 0;
            is_done = 0;
        }

        // æÑæÏ ÑÞã
        if (key >= '0' && key <= '9')
        {
            lcd_putchar(key);
            if (!is_second_num)
                num1 = (num1 * 10) + (key - '0');
            else
                num2 = (num2 * 10) + (key - '0');
        }
        // æÑæÏ ÚãáÑ
        else if ((key == '+' || key == '-' || key == '*' || key == '/')
                 && !is_second_num && !is_done)
        {
            op = key;
            is_second_num = 1;
            lcd_putchar(key);
        }
        // ãÍÇÓÈå äÊíÌå
        else if (key == '=' && is_second_num && !is_done)
        {
            lcd_gotoxy(0, 1);

            if (op == '/' && num2 == 0)
            {
                lcd_putsf("Error: Div by 0");
            }
            else
            {
                switch (op)
                {
                    case '+': final_result = num1 + num2; break;
                    case '-': final_result = num1 - num2; break;
                    case '*': final_result = num1 * num2; break;
                    case '/': final_result = num1 / num2; break;
                }

                // äãÇíÔ äÊíÌå
                lcd_putsf("= ");
                ltoa(final_result, buf);   // ÝÞØ Ïæ ÇÑÇãÊÑ
                lcd_puts(buf);
            }
            is_done = 1;
        }
    }
}