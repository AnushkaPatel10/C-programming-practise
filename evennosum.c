#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("Even numbers are:\n");

    for (i = 2; i <= n; i += 2) {
        printf("%d\n", i);
        sum = sum + i;
    }

    printf("Sum of even numbers is: %d\n", sum);

    return 0;
}
