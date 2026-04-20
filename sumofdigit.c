#include<stdio.h>
int main(){
    int lastdigit=0,sum=0,n,i;
    printf("Enter an integer: ");
    scanf("%d",&n);
    for(i=n;i>0;i++){
        lastdigit=n%10;
        sum=sum+lastdigit;
        n=n/10;

    }
    printf("Sum of digits is: %d\n",sum);
    return 0;
}