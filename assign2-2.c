#include <stdio.h>

int main() {
    float a, b;

    printf("Enter first balance: ");
    scanf("%f", &a);

    printf("Enter second balance: ");
    scanf("%f", &b);

    printf("\nResults (1 = True, 0 = False)\n");
    printf("Both balances are equal: %d\n", a == b);
    printf("First balance is greater than second: %d\n", a > b);
    printf("Second balance is greater than first: %d\n", b > a);

    return 0;
}