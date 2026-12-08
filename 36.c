#include <stdio.h>

int main(void)
{
    int temperature = 65;
    int emergency_stop = 0;

    if (temperature < 80 && emergency_stop == 0)
    {
        printf("Motor Running\n");
    }
    else
    {
        printf("Motor Stopped\n");
    }

    return 0;
}