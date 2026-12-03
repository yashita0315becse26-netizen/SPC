/*
The Fibonacci numbers are a sequence of numbers where each number after the first two is a sum of the prior two. As an illustration, here is a short sequence given starting values of (0, 1) is (0, 1, 1, 2, 3, 5, 8, 13).

Write a program to generate and print the first n terms of the Fibonacci sequence using recursion in reverse order.

Input

Each test case will contains a single integer n where n >=1.
Output

For each input case, generate and print the first n terms of the Fibonacci sequence in reverse order.
Sample Input

4
Sample Output

2
1
1
0
Constraints :

 Do not declare any global variable */
#include <stdio.h>

void printReverseFibonacci(int n, long long a, long long b) {
    if (n <= 0) {
        return;
    }
    printReverseFibonacci(n - 1, b, a + b);
    printf("%lld\n", a);
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        printReverseFibonacci(n, 0, 1);
    }
    return 0;
}
