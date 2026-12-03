/*
An Armstrong number is a n-digit number that is equal to the sum of the nth power of its digits. For example -

6 has 1 digits so 6^1 = 6

371 has 3 digits so 3^3 + 7^3 + 1^3 = 27 + 343 + 1 = 371

Write a function isArmstrong(int n) to check the number is armstrong or not.

        void isArmstrong( int n );

isArmstrong(int n) will receive an integer n (where n >=0) as input and print yes or no depending on the number.

Input Format

First line contains an integer.
Output Format

Print yes or no depending on the number.
Sample Input

4
Sample Output

yes
*/

#include <stdio.h>

void isArmstrong(int n) {
    if (n < 0) {
        printf("no\n");
        return;
    }
    if (n == 0) {
        printf("yes\n");
        return;
    }

    int original = n;
    int digits = 0;
    int temp = n;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    long long sum = 0;
    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        long long p = 1;
        for (int i = 0; i < digits; i++) {
            p *= rem;
        }
        sum += p;
        temp /= 10;
    }

    if (sum == original) {
        printf("yes\n");
    } else {
        printf("no\n");
    }
}

int main() {
    int n;
    scanf("%d", &n);
    isArmstrong(n);
    return 0;
}
