/*#include<stdio.h>
int main(){
    int n, i, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    for(i = 2; i <= n; i += 2){
        sum += i;
    }

    printf("Sum of even numbers is: %d\n", sum);
    return 0;
}*/

#include <stdio.h>

int main() {
    int n, count = 1, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (count <= n) {
        if (count % 2 == 0) {
            sum += count;
        }
        count++;
    }

    printf("Sum of even numbers is: %d\n", sum);
    return 0;
}
