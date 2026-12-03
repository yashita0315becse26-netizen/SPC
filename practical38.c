/*
Write a program to add one to each digit of a number.

Input

First line of input will contain a number N = number of test cases. Next N lines will contain number n as test case where 1<=n<=99999.
Output

For each input case, add one to each digit of n, and print the new number.
Sample Input

3
1239
9999
19
Sample Output

2350
11110
30
*/

#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, res = 0, mult = 1;
        scanf("%d", &n);

        while (n > 0) {
            int d = (n % 10) + 1;
            res += d * mult;
            mult *= 10;
            n /= 10;
        }

        printf("%d\n", res);
    }

    return 0;
}
