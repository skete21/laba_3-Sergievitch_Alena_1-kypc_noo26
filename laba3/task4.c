#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

enum Type {
    TYPE_INT,
    TYPE_DOUBLE,
    TYPE_CHAR
};

struct Value {
    enum Type type;
    union {
        int i;
        double d;
        char c;
    } data;
};

void print_values(struct Value *values, int count) {
    int k;

    for (k = 0; k < count; k++) {
        printf("Элемент %d: ", k + 1);
        if (values[k].type == TYPE_INT)
            printf("int = %d\n", values[k].data.i);
        else if (values[k].type == TYPE_DOUBLE)
            printf("double = %.2f\n", values[k].data.d);
        else
            printf("char = %c\n", values[k].data.c);
    }
}

int main(void) {
    struct Value *values;
    int n = 4;

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    values = (struct Value *)malloc(n * sizeof(struct Value));
    if (values == NULL) {
        printf("Не удалось выделить память.\n");
        return 1;
    }

    values[0].type = TYPE_INT;
    values[0].data.i = 42;

    values[1].type = TYPE_DOUBLE;
    values[1].data.d = 3.14;

    values[2].type = TYPE_CHAR;
    values[2].data.c = 'Z';

    values[3].type = TYPE_INT;
    values[3].data.i = -7;

    print_values(values, n);

    free(values);
    return 0;
}