
#include <stdio.h>

union Data
{
    int number;
    float value;
    char letter;
};

int main(void)
{
    union Data data1;

    data1.number = 100;

    printf("Integer Number: %d\n", data1.number);

    data1.value = 25.5;

    printf("Float Value: %.2f\n", data1.value);

    data1.letter = 'A';

    printf("Character: %c\n", data1.letter);

    printf("Size of union: %zu bytes\n", sizeof(data1));

    return 0;
}
