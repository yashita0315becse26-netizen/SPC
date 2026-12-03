/*
Write a recursive function decimalToBinary that accepts an integer as a parameter and returns an integer whose digits look like that number's representation in binary (base-2). For example, the call of decimalToBinary(43) should return 101011.

Constraints: Do not use a string in your solution. Also do not use any built-in base conversion functions from the system libraries. solve the problem recursively.

Sample Input :

1 // no. of testcases
43
Sample Output :

101011
*/

#include <stdio.h>

long long decimalToBinary(int n) {
    if (n < 0) {
        return -decimalToBinary(-n);
    }
    if (n == 0) {
        return 0;
    }
    return (n % 2) + 10 * decimalToBinary(n / 2);
}

void processTestCases(int t) {
    if (t <= 0) {
        return;
    }
    int n;
    if (scanf("%d", &n) == 1) {
        printf("%lld\n", decimalToBinary(n));
    }
    processTestCases(t - 1);
}

int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        processTestCases(t);
    }
    return 0;
}
