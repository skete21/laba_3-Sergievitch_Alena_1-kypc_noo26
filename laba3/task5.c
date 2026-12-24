#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

union Age {
    int number;        /* возраст числом */
    char words[20];    /* возраст словами */
};

struct Student {
    char name[30];
    int age_type;      /* 1 - число, 2 - слова */
    union Age age;
};

int main(void) {
    struct Student *students;
    int n, i;

    /* UTF-8 для корректного вывода русских букв в VS Code */
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    printf("Введите количество студентов: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Некорректное количество.\n");
        return 1;
    }

    students = (struct Student *)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Не удалось выделить память.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nСтудент %d\nИмя: ", i + 1);
        scanf("%29s", students[i].name);

        printf("Возраст: 1 - числом, 2 - словами: ");
        scanf("%d", &students[i].age_type);

        if (students[i].age_type == 1) {
            printf("Введите возраст числом: ");
            scanf("%d", &students[i].age.number);
        } else {
            students[i].age_type = 2;
            printf("Введите возраст словом: ");
            scanf("%19s", students[i].age.words);
        }
    }

    printf("\nСписок студентов:\n");
    for (i = 0; i < n; i++) {
        if (students[i].age_type == 1)
            printf("%s, возраст: %d\n", students[i].name, students[i].age.number);
        else
            printf("%s, возраст: %s\n", students[i].name, students[i].age.words);
    }

    free(students);
    return 0;
}