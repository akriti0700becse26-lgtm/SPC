#include <stdio.h>

int main() {
    char productname[100];
    float productprice;
    int productquantity;

    printf("Enter product name: ");
    scanf("%[^\n]", productname); // This allows input with spaces

    printf("Enter product price: ");
    scanf("%f", &productprice);

    printf("Enter product quantity: ");
    scanf("%d", &productquantity);

    printf("Product name is: %s\n", productname);
    printf("Product price is: %.2f\n", productprice);
    printf("Product quantity is: %d\n", productquantity);

    float totalcost = productprice * productquantity;

    printf("Total cost of product is: %.2f\n", totalcost);

    return 0;
}
