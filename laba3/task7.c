#include <stdio.h>
#include <windows.h>

struct Weather {
    signed int temperature : 7;   /* от -50 до +50, нужно 7 бит */
    unsigned int humidity : 7;    /* от 0 до 100, нужно 7 бит */
};

int main(void) {
    struct Weather w;
    int t, h;

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printf("Введите температуру (от -50 до 50): ");
    scanf("%d", &t);
    printf("Введите влажность (от 0 до 100): ");
    scanf("%d", &h);

    if (t < -50 || t > 50 || h < 0 || h > 100) {
        printf("Значения вне допустимого диапазона.\n");
        return 1;
    }

    w.temperature = t;
    w.humidity = h;

    printf("Температура: %d C\n", w.temperature);
    printf("Влажность: %d %%\n", w.humidity);
    printf("Размер структуры: %zu байт\n", sizeof(struct Weather));

    return 0;
}