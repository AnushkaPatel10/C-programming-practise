#include<stdio.h>
int main(){
    int a, b, remainder;
    printf("Enter dividend: ");
    scanf("%d", &a);
    printf("Enter divisor: ");
    scanf("%d", &b);
    remainder = a-(b * (a / b));
    printf("Remainder is: %d\n", remainder);
    return 0;
}