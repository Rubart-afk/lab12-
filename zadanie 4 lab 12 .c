#include <stdio.h>

int main(void)
{
    float array[10] = {
        1.1f, 2.2f, 3.3f, 4.4f, 5.5f,
        6.6f, 7.7f, 8.8f, 9.9f, 10.1f
    };
    float *ptr_a;

    /* 4.1 */
    printf("array     = %p\n", (void *)array);
    printf("&array[0] = %p\n", (void *)&array[0]);
    printf("&array    = %p\n", (void *)&array);

    /* 4.2 */
    ptr_a = array;

    ptr_a++;
    printf("%p %.1f\n", (void *)ptr_a, *ptr_a);

    ptr_a += 4;
    printf("%p %.1f\n", (void *)ptr_a, *ptr_a);

    ptr_a -= 2;
    printf("%p %.1f\n", (void *)ptr_a, *ptr_a);

    /* 4.3 */
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2)
        printf("%.1f ", *ptr_a);

    printf("\n");

    /* 4.4 */
    ptr_a = array + 10;
    while (ptr_a != array) {
        ptr_a--;
        printf("%.1f ", *ptr_a);
    }

    printf("\n");

    return 0;
}