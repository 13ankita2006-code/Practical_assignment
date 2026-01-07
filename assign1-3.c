#include <stdio.h>

int main() {
    int x = 5;

    printf("Initial value of x = %d\n\n", x);

    printf("Pre-increment (++x): %d\n", ++x);
    printf("Value of x after pre-increment = %d\n\n", x);

    x = 5; 

    printf("Post-increment (x++): %d\n", x++);
    printf("Value of x after post-increment = %d\n", x);

    return 0;
}