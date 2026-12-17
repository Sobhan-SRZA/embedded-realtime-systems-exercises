#include <mega16.h>
#include <delay.h>
#include <stdio.h>

#define NUM_INSTRUCTIONS 5
#define PIPELINE_STAGES  3

// —«Âù«‰œ«“Ì UART »« ”—⁄  9600 (ò—Ì” «· 8MHz)
void uart_init(void)
{
    UCSRA = 0x00;
    UCSRB = (1<<TXEN);          // ›ﬁÿ ›—” ‰œÂ
    UCSRC = (1<<URSEL) | (1<<UCSZ1) | (1<<UCSZ0);  // 8-bit
    UBRRL = 51;                 // 9600 baud @ 8MHz
    UBRRH = 0;
}

void main(void)
{
    int total_pipelined_cycles;
    int total_sequential_cycles;
    float speedup;
    char stages[3];
    int t, i, stage_index;

    uart_init();
    delay_ms(500);

    total_pipelined_cycles  = PIPELINE_STAGES + (NUM_INSTRUCTIONS - 1);
    total_sequential_cycles = NUM_INSTRUCTIONS * PIPELINE_STAGES;
    speedup = (float)total_sequential_cycles / total_pipelined_cycles;

    stages[0] = 'F';
    stages[1] = 'D';
    stages[2] = 'E';

    printf("=== 3-Stage Pipeline Simulation for 5 Instructions ===\r\n\r\n");

    printf("Inst \\ Cycle |");
    for (t = 1; t <= total_pipelined_cycles; t++)
        printf(" T%-2d |", t);
    printf("\r\n");

    printf("-------------+");
    for (t = 1; t <= total_pipelined_cycles; t++)
        printf("------+");
    printf("\r\n");

    for (i = 1; i <= NUM_INSTRUCTIONS; i++)
    {
        printf(" I%-6d |", i);

        for (t = 1; t <= total_pipelined_cycles; t++)
        {
            stage_index = t - i;

            if (stage_index >= 0 && stage_index < PIPELINE_STAGES)
                printf(" %c%-3d |", stages[stage_index], i);
            else
                printf(" --  |");
        }
        printf("\r\n");
    }

    printf("\r\n--- Performance Analysis ---\r\n");
    printf("Non-Pipelined Clock Cycles : %d\r\n", total_sequential_cycles);
    printf("Pipelined Clock Cycles     : %d\r\n", total_pipelined_cycles);
    printf("Speedup                    : %.2fx\r\n", speedup);

    while(1);
}