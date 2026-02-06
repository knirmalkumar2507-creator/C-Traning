#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>



int main() {
    int n , i, j;
    scanf("%d",&n);

    for (i = 1; i <= n; i++) {#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int main()
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        // Print leading spaces
        for (int s = 1; s <= N - i; s++) {
            printf("  ");
        }

        // Print alphabets
        char ch = 'A';
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }

    return 0;
}

        for (j = i; j < n; j++)
            printf(" ");

        for (j = 1; j <= (2*i - 1); j++) {
            if (j == 1 || j == (2*i - 1))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    for (i = n-1; i >= 1; i--) {
        for (j = n; j > i; j--)
            printf(" ");

        for (j = 1; j <= (2*i - 1); j++) {
            if (j == 1 || j == (2*i - 1))
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}