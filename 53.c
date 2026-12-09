#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint16_t raw_sensor_value = 275;

    float temperature;

    temperature = raw_sensor_value / 10.0f;

    printf("Raw Sensor Value: %u\n",
           (unsigned int)raw_sensor_value);

    printf("Temperature: %.1f C\n", temperature);

    return 0;
}