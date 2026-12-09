#include <stdio.h>
int main() {
    int a, b, temp;
    int *p1, *p2;
    int **pp1, **pp2;
    // Input two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    // Assign addresses to single pointers
    p1 = &a;
    p2 = &b;
    // Assign addresses of single pointers to double pointers
    pp1 = &p1;
    pp2 = &p2;
    printf("\nBefore swapping: a = %d, b = %d\n", a, b);
    // Swap values using double pointers
    temp = **pp1;
    **pp1 = **pp2;
    **pp2 = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
output
Enter two numbers: 10 20

Before swapping: a = 10, b = 20
After swapping: a = 20, b = 10
