#include <stdio.h>
int main()
{
    int a = 10;
    int *ptr;
    int **pptr;
    ptr = &a;
    pptr = &ptr;
    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", (void *)ptr);
    printf("Address of pointer = %p\n", (void *)pptr);
    return 0;
}
output
Value of a = 10
Address of a = 0x7ffeefbff45c
Address of pointer = 0x7ffeefbff450
