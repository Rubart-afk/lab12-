#include <stdio.h>

int main(void)
{
    int *pa, x = 5;
    pa = &x;

    printf("По адресу %p хранится %Lg\n", (void *)pa, (long double)*pa);

    pa++;
    printf("После pa++ адрес: %p\n", (void *)pa);

    pa--;
    printf("По адресу %p хранится %Lg\n", (void *)pa, (long double)*pa);

    return 0;
}