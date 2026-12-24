#include <stdio.h>
#include <windows.h>

enum Day {
    MONDAY = 1,
    TUESDAY,
    WEDNESDAY,
    THURSDAY,
    FRIDAY,
    SATURDAY,
    SUNDAY
};

int main(void) {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printf("Понедельник = %d\n", MONDAY);
    printf("Вторник = %d\n", TUESDAY);
    printf("Среда = %d\n", WEDNESDAY);
    printf("Четверг = %d\n", THURSDAY);
    printf("Пятница = %d\n", FRIDAY);
    printf("Суббота = %d\n", SATURDAY);
    printf("Воскресенье = %d\n", SUNDAY);

    return 0;
}