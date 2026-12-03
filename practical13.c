/*
Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal
*/

#include <stdio.h>

int main() {
    int n, original, reversed = 0;
    scanf("%d", &n);
    original = n;

    reversed += (n % 10) * 1000;
    n /= 10;
    reversed += (n % 10) * 100;
    n /= 10;
    reversed += (n % 10) * 10;
    n /= 10;
    reversed += (n % 10);

    if (original == reversed) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }

    return 0;
}
