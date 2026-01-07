#include <stdio.h>

// Function to find maximum using pointers
int findMax(int *a, int *b) {
    if (*a > *b)
        return *a;
    else
        return *b;
}

int main() {
    int num1, num2, max;

    printf("Enter two numbers:\n");
    scanf("%d %d", &num1, &num2);

    max = findMax(&num1, &num2);

    printf("\nMaximum number is: %d\n", max);

    return 0;
}