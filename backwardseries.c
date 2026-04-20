
#include <stdio.h>

int main() {
    int i, n, sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("\nBackward Series terms are:\n");
    for (i = n; i > 0; i -= 3) {
        printf("%d\n", i);
        sum += i;
    }

    printf("\nSum of Backward Series is: %d\n", sum);

    return 0;
}
//100,50,25......n
/*term = 100,sum=o;
    printf("\nSeries terms are:\n");
for (i = 1; i <= n; i++) {
        printf("%d ", term);
        sum += term;
        term = term / 2;
    }*/
