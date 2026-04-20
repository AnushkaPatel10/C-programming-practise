#include<stdio.h>
int main(){
    int num,i,sum;
    printf("Enter an integer: ");
    scanf("%d", &num);
    for(i=1;i<=num;i++){
        printf("%d\n", i);

       
        }
        sum=num*(num+1)/2;
        printf("Sum of first %d natural numbers is: %d\n", num, sum

        );
    return 0;
}
