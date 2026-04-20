#include <stdio.h>
int main(){
    float principal,rate,simpleinterest,time;
    printf("Enter principal amount: ");
    scanf("%f",&principal); 
    printf("Enter rate of interest: ");
    scanf("%f",&rate);  
    printf("Enter time in years: ");
    scanf("%f",&time);
    simpleinterest=(principal*rate*time)/100;
    printf("Simple Interest is: %.2f\n",simpleinterest);
    return 0;
    
}