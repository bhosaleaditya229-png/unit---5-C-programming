#include <stdio.h>

union data {
    int a;
    float b;
};

int main() {
    union data d;

    d.a = 10;
    printf("Value of a : %d\n", d.a);

    d.b = 20.30;
    printf("Value of b : %f\n", d.b);

    printf("Value of a : %d\n", d.a);

    return 0;
}
