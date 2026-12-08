#include<stdio.h>

int main(void)
{
    int raw_sensor_value=300;

    int calibration_offset=20;

    int calibrated_value=raw_sensor_value + calibration_offset;

    printf("Calibrated Sensor Value:%d\n",calibrated_value);

    return 0;
}