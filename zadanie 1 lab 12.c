#include <stdio.h>

int main(void)
{
    char *pc;
    int *pi;
    double *pd;

    printf("Размер указателя на char: %zu байт\n", sizeof(pc));
    printf("Размер указателя на int: %zu байт\n", sizeof(pi));
    printf("Размер указателя на double: %zu байт\n", sizeof(pd));

    return 0;
}