#include<stdio.h>
int main(){
  int num,i,sum=0;
  printf("Enter an integer: ");
    scanf("%d", &num);
    for(i=1;i<=num;i=i+2){
        printf("%d\n", i);
        sum=sum+i;
    printf("Sum of odd numbers is: %d\n", sum);
   
    }
    return 0;
}
