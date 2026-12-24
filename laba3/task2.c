#include <stdio.h>
#include <windows.h>
union Number 
{
    unsigned long value;
    char bytes[sizeof(unsigned long)];
};
int main(void) 
{
    union Number num;
    char *p;
    int i;
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printf("Введите целое неотрицательное число: ");
    scanf("%lu", &num.value);
    p = num.bytes;
    printf("Размер unsigned long: %d байт\n", (int)sizeof(unsigned long));
    for (i = 0; i < (int)sizeof(unsigned long); i++, p++) 
    {
        printf("Байт %d: %02X\n", i, (unsigned char)*p);
    }

    return 0;
}