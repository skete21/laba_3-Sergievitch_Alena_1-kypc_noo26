#include <stdio.h>
#include <windows.h>

enum Kind {
    KIND_INT = 1,
    KIND_DOUBLE,
    KIND_STRING
};

union Value {
    int i;
    double d;
    char s[50];
};

int main(void) {
    enum Kind kind;
    union Value value;
    int choice;

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printf("Выберите тип данных (1 - целое, 2 - вещественное, 3 - строка): ");
    scanf("%d", &choice);
    kind = (enum Kind)choice;

    switch (kind) {
        case KIND_INT:
            printf("Введите целое число: ");
            scanf("%d", &value.i);
            printf("Вы ввели целое число: %d\n", value.i);
            break;
        case KIND_DOUBLE:
            printf("Введите вещественное число: ");
            scanf("%lf", &value.d);
            printf("Вы ввели вещественное число: %.3f\n", value.d);
            break;
        case KIND_STRING:
            printf("Введите строку (одно слово): ");
            scanf("%49s", value.s);
            printf("Вы ввели строку: %s\n", value.s);
            break;
        default:
            printf("Неверный выбор.\n");
            break;
    }

    return 0;
}