#include<stdio.h>
int main(){
    int a,b,c,d,e,f ,m1,m2;
    printf("Enter coordinates of first point (x1 y1): ");
    scanf("%d %d", &a, &b); 
    printf("Enter coordinates of second point (x2 y2): ");
    scanf("%d %d", &c, &d);

    printf("Enter coordinates of third point (x3 y3): ");
    scanf("%d %d", &e, &f);
    if ((c - a) * (f - b) == (d - b) * (e - a)){
        printf("The points (%d, %d) and (%d, %d) ,(%d, %d) are on the same straight line.\n", a, b, c, d,e,f);
    }
    else{
        printf("The points (%d, %d) and (%d, %d),(%d, %d)  are not on the same straight line.\n", a, b, c, d,e,f);
    }
    return 0;

}
    
