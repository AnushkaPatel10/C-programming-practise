#include <stdio.h>

int main() {
    int start, end, count = 0;

    printf("Enter starting number: ");
    scanf("%d", &start);

    printf("Enter ending number: ");
    scanf("%d", &end);

    printf("\nPrime numbers between %d and %d are:\n", start, end);

    for (int num = start; num <= end; num++) {

        if (num <= 1)
            continue;

        int i;
        for (i = 2; i < num; i++) {
            if (num % i == 0)
                break;
        }

        if (i ==num) {
            printf("%d ", num);
            count++;
        }
    }

    printf("\n\nTotal prime numbers = %d\n", count);

    return 0;
}
