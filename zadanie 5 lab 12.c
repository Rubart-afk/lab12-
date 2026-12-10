#include <stdio.h>

void print_bytes(const void *ptr, size_t size)
{
    const unsigned char *a = ptr;

    for (size_t i = 0; i < size; i++)
        printf("%02X ", (unsigned int)a[i]);

    printf("\n");
}

int main(void)
{
    int x = 0x12345678;
    int i = 12345;
    float f = 12345.0f;
    double d = 12345.0;

    printf("0x12345678: ");
    print_bytes(&x, sizeof(x));

    printf("int:        ");
    print_bytes(&i, sizeof(i));

    printf("float:      ");
    print_bytes(&f, sizeof(f));

    printf("double:     ");
    print_bytes(&d, sizeof(d));

    return 0;
}