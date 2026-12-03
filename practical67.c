/*
Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.

Input Format

A single integer N.

Output Format

For each way, print the consecutive integers on one line, in increasing order, separated by a single space. Print the ways in increasing order of their first number.

On the last line, print the total number of ways. If there is no way, print only 0.

Constraints

1 ≤ N ≤ 1000

Sample Input

15
Sample Output

1 2 3 4 5
4 5 6
7 8
3
Explanation

Starting from 1: 1 + 2 + 3 + 4 + 5 = 15, so this is a valid way. Starting from 2: 2 + 3 + 4 + 5 = 14 and adding 6 gives 20, which jumps past 15, so no way starts from 2. Starting from 4: 4 + 5 + 6 = 15. Starting from 7: 7 + 8 = 15. No other starting number works, so there are 3 ways. The number 15 alone is not counted because at least two integers are required.*/

#include <stdio.h>

void printRange(int start, int end) {
    if (start > end) {
        return;
    }
    if (start == end) {
        printf("%d\n", start);
        return;
    }
    printf("%d ", start);
    printRange(start + 1, end);
}

int findEnd(int current, int remaining) {
    if (remaining == 0) {
        return current - 1;
    }
    if (remaining < current) {
        return -1;
    }
    return findEnd(current + 1, remaining - current);
}

int solveWays(int start, int n) {
    if (start > n / 2) {
        return 0;
    }
    int end = findEnd(start, n);
    int found = 0;
    if (end > start) {
        printRange(start, end);
        found = 1;
    }
    return found + solveWays(start + 1, n);
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        int ways = solveWays(1, n);
        printf("%d\n", ways);
    }
    return 0;
}
