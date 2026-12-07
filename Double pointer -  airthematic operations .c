#include <stdio.h>

int main() {
    int a = 40;
    int *p = &a;
    int **p1 = &p;

    int b = 20;
    int *q = &b;
    int **q1 = &q;

    printf("Addition : %d\n", **p1 + **q1);
    printf("Sub : %d\n", **p1 - **q1);
    printf("Div : %d\n", **p1 / **q1);
    printf("Mul : %d\n", **p1 * **q1);

    return 0;
}
