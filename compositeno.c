#include <stdio.h>

int main() {
    int n, i, j, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Composite numbers up to %d are:\n", n);

    for (i = 4; i <= n; i++) {   // composite numbers start from 4
        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                printf("%d ", i);
                count++;
                break;
            }
        }
    }

    printf("\nTotal composite numbers = %d\n", count);

    return 0;
}
