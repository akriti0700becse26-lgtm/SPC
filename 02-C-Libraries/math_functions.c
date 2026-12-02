#include <stdio.h>
#include <math.h>

int main() {
    float num;

    printf("Enter a number: ");
    scanf("%f", &num);

    printf("Square root = %.2f\n", sqrt(num));
    printf("Power = %.2f\n", pow(num, 2));
    printf("Ceiling value = %.2f\n", ceil(num));
    printf("Floor value = %.2f\n", floor(num));

    return 0;
}
