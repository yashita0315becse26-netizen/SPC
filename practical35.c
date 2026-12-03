/*
Given a set of n numbers , write a program to add these numbers and return the resultant sum.

Input Format:

First line of input of each test case will contain a number N = number of elements in the set. Next N lines will contain number n where n>=0.
Output Format:

For each input case, sum and print the all the numbers. 
Sample Input

5
1
2
3
4
5
Sample Output

15
*/

#include <stdio.h>

int main() {
    int n, num, sum = 0;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &num);
        sum += num;
    }

    printf("%d\n", sum);

    return 0;
}
