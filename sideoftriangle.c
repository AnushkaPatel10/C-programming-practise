#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);  
    if(a + b > c && b + c > a && c + a > b){
        printf("The numbers %d, %d, and %d can form the sides of a triangle.\n", a, b, c);
    }
    else{
        printf("The numbers %d, %d, and %d cannot form the sides of a triangle.\n", a, b, c);
    }
    return 0;
}