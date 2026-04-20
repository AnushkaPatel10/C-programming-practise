#include<stdio.h>
int main(){
    int n,i,rev,remainder;
    rev=0;
    printf("Enter an integer: ");
    scanf("%d",&n);
    while(n!=0){
        remainder=n%10;
        rev=rev*10+remainder;
        n=n/10;
    }
    printf("Reversed number is: %d\n",rev);
    return 0;
}