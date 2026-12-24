#include <stdio.h>
#include <windows.h>

enum State {
    STATE_STOP,
    STATE_START,
    STATE_PAUSE
};

int main(void) {
    enum State state = STATE_STOP;
    int choice;

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    do {
        printf("\n1 - старт, 2 - пауза, 3 - стоп, 0 - выход\nВведите команду: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: state = STATE_START; break;
            case 2: state = STATE_PAUSE; break;
            case 3: state = STATE_STOP;  break;
            case 0: break;
            default: printf("Неверная команда.\n"); break;
        }

        if (state == STATE_START)
            printf("Текущее состояние: работает\n");
        else if (state == STATE_PAUSE)
            printf("Текущее состояние: пауза\n");
        else
            printf("Текущее состояние: остановлена\n");

    } while (choice != 0);

    printf("Выход из программы.\n");
    return 0;
}