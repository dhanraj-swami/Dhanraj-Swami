#include <stdio.h>
union data
{
    int num;
    char str[20];
};
int main()
{
    union data d;
    printf("Enter an integer: ");
    scanf("%d", &d.num);
    printf("Integer = %d\n", d.num);
    printf("Enter a string: ");
    scanf("%19s", d.str);
    printf("String = %s\n", d.str);
    printf("Size of union = %lu bytes", sizeof(d));
    return 0;
}
output
Enter an integer: 100
Integer = 100
Enter a string: Hello
String = Hello
Size of union = 20 bytes
