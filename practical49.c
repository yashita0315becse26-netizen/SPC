/*
Write a function power, which will take two integers (int num, int pow) as argument and return the num raised to the power pow.

if pow is negative then return -1.
if pow is 0 then return 1.


Input Format

First line contains two integers.
Output Format

Print the power of the number.
Sample Input

2 3
Sample Output

8
*/
#include <stdio.h>

long long power(int num, int pow) {
    if (pow < 0) {
        return -1;
    }
    if (pow == 0) {
        return 1;
    }
    long long result = 1;
    for (int i = 0; i < pow; i++) {
        result *= num;
    }
    return result;
}

int main() {
    int num, pow;
    scanf("%d %d", &num, &pow);
    printf("%lld\n", power(num, pow));
    return 0;
}
