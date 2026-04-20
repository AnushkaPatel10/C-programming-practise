#include <stdio.h>

int main() {
    int i, j, n;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    printf("Straight forward pattern\n");

    //for (i = 1; i <= n; i++) {
      //  for (j = 1; j <= i; j++) {
      //      printf("* ");
       // }
      //  printf("\n");
   // }



  /* for(i=1;i<=n;i++){
    for(j=1;j<=n;j++){
        printf("* ");
    }
    printf("\n");
   }*/

  /*for (i = n; i >= 1; i--) {
    for (j = 1; j <= i; j++) {
        printf("* ");
    }
    printf("\n");
}*/

/*for(i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        printf("%d ",j);
    }
    printf("\n");
}*/

/*for(i=1;i<=n;i++){
    for(j=1;j<=n;j++){
        printf("%d ",j);
    }
    printf("\n");
}*/
/*for(i=n;i>=1;i--){
    for(j=1;j<=i;j++){
        printf("%d ",j);
    }   
    printf("\n");
}*/

/*int a=1
for(i=n;i>=1;i--){
    for(j=1;j<=i;j++){
        printf("%d ",a);
    }   
    a=a+2;
    printf("\n");
}*/

/*for (i = 1; i <= n; i++) {
        a = 1;                  // reset odd number for each row
        for (j = 1; j <= i + 1; j++) {
            printf("%d ", a);
            a = a + 2;          // next odd number
        }
        printf("\n");
    }


*/

/*
for(i=n;i>=1;i--){
    a=1;
    for(j=1;j<=i;j++){
        printf("%d ",a);
        a=a+2;
    }   
    printf("\n");
}

*/
/*
for (i = n; i >= 1; i--) {
        a = 65;                  // reset odd number for each row
        for (j = 1; j <= i; j++) {
            printf("%c ", a);
            a = a + 1;          // next odd number
        }
        printf("\n");
    }

*/

/*
for(i=1;i<=n;i++){
    a=65;
    for(j=1;j<=i;j++){
        printf("%c ",a);
        a=a+1;
    }   
    printf("\n");
}





*/

/*

    for (i = 1; i <= n; i++) {
    char a = 65;            // 'A'
    for (j = 1; j <= n; j++) {
        printf("%c ", a);
        a = a + 1;          // move to next alphabet
    }
    printf("\n");
}
    */




    /*for (i=1;i<=n;i++){
    for(j=1;j<=n;j++){
        if (i==j){
        printf("* ");
    }
    else 
    {
        printf("  ");
    }
    }*/

    /*
    for(i=1;i<=n;i++){
    for(j=1;j<=n;j++){
    int a=n/2+1;
        if (i==a || j==a){
        printf("* ");
    }
    else 
    {
        printf("  ");
    }
    }
    */
   /*
    for(i=1;i<=n;i++){
    for(j=1;j<=n;j++){
        if (i+j==n+1|| i==j){
        printf("* ");
    }
    else 
    {
        printf("  ");
    }
    }
    printf("\n");
   }
   */
  /*
    int a = 1;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", a);
            a++;
        }
        printf("\n");
    }

  */
/*
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if ((i + j) % 2 == 0) {
                printf("1");
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
*/
/*
for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (k = 1; k <= i; k++) {      
    *
   * *
  * * *
 * * * *
* * * * *

            printf("* ");
        }
        printf("\n");
    }
*/

/*
 for (i = 1; i <= n; i++) {

        // print spaces
        for (j = 1; j <= n-i; j++) {
            printf(" ");
        }

        // print stars
        for (j = 1; j <= i; j++) {
            printf("* ");
        }

        printf("\n");
    }*/


    /*nst=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        for(k=1;k<=nst;k++){
            printf("*");
        }
            nst=nst+2;
        printf("\n");
    }
    
    
    
    */

    /*
    for (i = 1; i <= n; i++) {

        // print increasing numbers
        for (j = 1; j <= i; j++) {
            printf("%d", j);
        }

        // print decreasing numbers
        for (j = i - 1; j >= 1; j--) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
    OR
for (i = 1; i <= n; i++) {

        // print spaces
        for (j = 1; j <= nsp; j++) {
            printf(" ");
        }

        // print increasing alphabets
        for (k = 1; k <= i; k++) {
            ch = (char)(k + 64);
            printf("%c", ch);
        }

        // print decreasing alphabets
        for (k = i - 1; k >= 1; k--) {
            ch = (char)(k + 64);
            printf("%c", ch);
        }

        nsp--;
        printf("\n");
    }

    */

    return 0;
}