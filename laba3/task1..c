#include <stdio.h>
#include <windows.h>

union Data 
{
    int i;
    float f;
    char c;
};

int main(void)
 {
    union Data data;
    union Data *p = &data;
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    data.i = 10;
    printf("Целое: %d\n", p->i);

    data.f = 3.50f;
    printf("Вещественное: %.2f\n", p->f);

    data.c = 'A';
    printf("Символ: %c\n", p->c);

    printf("Размер объединения: %zu байт\n", sizeof(union Data));
    return 0;
}