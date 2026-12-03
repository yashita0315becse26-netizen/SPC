/*
Write a recursive function evenDigits that accepts an integer parameter n and returns a new integer containing only the even digits from n, in the same order. If n does not contain any even digits, return 0.

For example, the call of evenDigits(8342116) should return 8426 and the call of evenDigits(35179) should return 0.

*/
#include <stdio.h>

int evenDigits(int n) {
    if (n < 0) {
        return -evenDigits(-n);
    }
    if (n == 0) {
        return 0;
    }
    int last = n % 10;
    int rest = evenDigits(n / 10);
    if (last % 2 == 0) {
        return rest * 10 + last;
    }
    return rest;
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%d\n", evenDigits(n));
    }
    return 0;
}
