#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t sensor1 = 120;
    uint8_t sensor2 = 150;

    int total;

    total = sensor1 + sensor2;

    float average;

    average = total / 2.0f;

    printf("Total value: %d\n", total);
    printf("Average: %.2f\n", average);

    return 0;
}