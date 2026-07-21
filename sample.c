#include <stdio.h>

int main() {
    int num1, num2, num3, num4, product;

    printf("Enter four numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    product = num1 * num2 * num3 * num4;

    printf("Product = %d\n", product);

    return 0;
}
