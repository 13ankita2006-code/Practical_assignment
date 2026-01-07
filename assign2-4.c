#include <stdio.h>

int main() {
    float balance, interest, charge, bonus;

    printf("Enter Initial Balance: ");
    scanf("%f", &balance);

    printf("Enter Interest Amount: ");
    scanf("%f", &interest);
    balance += interest;

    printf("Enter Annual Maintenance Charge: ");
    scanf("%f", &charge);
    balance -= charge;

    printf("Enter Bonus Factor: ");
    scanf("%f", &bonus);
    balance *= bonus;

    printf("\nUpdated Account Balance: %.2f\n", balance);

    return 0;
}