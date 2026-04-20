#include<stdio.h>
int main(){
    int a=0,b=1,next,n;
    printf("Enter the number of terms: ");
    scanf("%d",&n);
    printf("Fibonacci Series:\n");
    for(int i=1;i<=n;i++){
            printf("%d \n",a);
        
        next=a+b;
        a=b;
        b=next;
    }
    return 0;
}