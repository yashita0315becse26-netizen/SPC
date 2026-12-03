/*
A prime number is a whole number that has exactly two factors which are itself and 1, whereas a composite number has factors in addition to 1 and itself.

Given 2 numbers a and b, you need to write a function which will print all prime numbers between these two given numbers (inclusive).

If there are no prime numbers between the given range, print -1.

Input Format

First line contains two integers a and b.
Output Format

Print the prime numbers separated by space.
Sample Input:

2 10
Sample Output:

2 3 5 7
*/
#include <stdio.h>

void printPrimes(int a, int b) {
    int found = 0;
    for (int i = a; i <= b; i++) {
        if (i < 2) {
            continue;
        }
        int is_prime = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            if (found) {
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found) {
        printf("-1");
    }
    printf("\n");
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printPrimes(a, b);
    return 0;
}

