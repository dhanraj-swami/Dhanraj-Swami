#include <stdio.h>
struct laptop
{
    char brand[50];
    int ram;
    float price;
};
int main()
{
    struct laptop l[10];
    int n, i;
    printf("Enter number of laptops: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of laptop %d\n", i+1);
        printf("Enter brand name: ");
        scanf("%s", l[i].brand);
        printf("Enter RAM size: ");
        scanf("%d", &l[i].ram);
        printf("Enter price: ");
        scanf("%f", &l[i].price);
    }
    printf("\nLaptop Details:\n");
    for(i = 0; i < n; i++)
    {
        printf("\nBrand: %s", l[i].brand);
        printf("\nRAM: %d GB", l[i].ram);
        printf("\nPrice: %.2f\n", l[i].price);
    }
    return 0;
}
output
Enter number of laptops: 2

Enter details of laptop 1
Enter brand name: Dell
Enter RAM size: 8
Enter price: 45000

Enter details of laptop 2
Enter brand name: HP
Enter RAM size: 16
Enter price: 65000

Laptop Details:

Brand: Dell
RAM: 8 GB
Price: 45000.00

Brand: HP
RAM: 16 GB
Price: 65000.00
