#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int main() {
    int N, temp, digit, digits = 0;
    long long sum = 0;

    scanf("%d", &N);

    temp = N;
    if (temp == 0) {
        digits = 1;
    } else {
        while (temp != 0) {
            digits++;
            temp /= 10;
        }
    }

    temp = N;
    while (temp != 0) {
        digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }
    if (N == 0) {
        sum = 0;
    }

    if (sum == N)
        printf("true");
    else
        printf("false");

    return 0;
}