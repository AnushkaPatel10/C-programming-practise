#include <stdio.h>

int main() {
    int n, i;
    float a, r, term, sum = 0;

    printf("Enter first term (a): ");
    scanf("%f", &a);

    printf("Enter common ratio (r): ");
    scanf("%f", &r);

    printf("Enter number of terms (n): ");
    scanf("%d", &n);

    term = a;

    printf("\nGP terms are:\n");
    for (i = 1; i <= n; i++) {
        printf("%.2f\n", term);
        sum += term;
        term = term * r;
    }

    printf("\nSum of GP is: %.2f\n", sum);

    return 0;
}
