#include <stdio.h>
#include <stddef.h>

#define PRINT_SIZE(type)                                               
    do {                                                               
        type array[2];                                                 
        const unsigned char *byte = (const unsigned char *)&array;     
        const unsigned char *next = (const unsigned char *)&array[1]; 
        size_t count = 0;
        while (byte != next) {                                        
            byte++;     
            count++;                                                   
        }                                                              
        printf("%s: %zu байт\n", #type, count)
    } while (0
int main(void)
{
    PRINT_SIZE(char);
    PRINT_SIZE(short int);
    PRINT_SIZE(unsigned short int);
    PRINT_SIZE(int);
    PRINT_SIZE(unsigned char);
    PRINT_SIZE(wchar_t);
    PRINT_SIZE(long long int);
    PRINT_SIZE(size_t);
    PRINT_SIZE(float);
    PRINT_SIZE(double);
    PRINT_SIZE(signed int);

    return 0;
}