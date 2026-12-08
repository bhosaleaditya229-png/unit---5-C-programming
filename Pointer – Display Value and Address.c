#include <stdio.h>

int main()
{
    int num = 10;
    int *ptr;

    ptr = &num;

    printf("Value of variable = %d\n", num);
    printf("Address of variable = %p\n", (void *)&num);

    printf("Value using pointer = %d\n", *ptr);
    printf("Address using pointer = %p\n", (void *)ptr);

    return 0;
}
