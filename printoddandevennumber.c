#include<stdio.h>
int main(){
    int num,evensum=0,oddsum=0,i;
    printf("Enter an integer: ");
    scanf("%d", &num); 
    for(i=1;i<=num;i++){
        if(i%2==0){
            printf("%d is an even number.\n", i);
            evensum=evensum+i;
           // printf("Sum of even numbers is: %d\n", evensum);//may can error
        }
        else {
            printf("%d is an odd number.\n", i);
            oddsum=oddsum+i;
          
            // printf("Sum of odd numbers is: %d\n", oddsum); may can print error
        }
    }    
        printf("Sum of even numbers is: %d\n", evensum);
        printf("Sum of odd numbers is: %d\n", oddsum);
    return 0;
}

        