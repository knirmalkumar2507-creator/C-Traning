#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

   int c1, q1, c2, q2, c3, q3,b;
   double total_before_tax, total_after_tax;

    scanf("%d %d", &c1, &q1);
    scanf("%d %d", &c2, &q2);
    scanf("%d %d", &c3, &q3);
    scanf("%d", &b);

    total_before_tax = (c1 * q1) + (c2 * q2) + (c3 * q3);
    total_after_tax = total_before_tax * 1.10;

    printf("Total (Before Tax): %.2lf\n", total_before_tax);
    printf("Total (After Tax): %.2lf\n", total_after_tax);

    if (total_after_tax <= b) {
        printf("Within Budget");
    } else {
        printf("Over Budget");
    }
}
