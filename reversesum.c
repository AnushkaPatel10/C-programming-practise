#include<stdio.h>

int main() {
    int n, remainder;
    int rev = 0, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (n != 0) {
        remainder = n % 10;
        sum = sum + remainder;
        rev = rev * 10 + remainder;
        n = n / 10;
    }

    printf("Reversed number is: %d\n", rev);
    printf("Sum of digits is: %d\n", sum);

    return 0;
}
