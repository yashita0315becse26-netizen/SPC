/*
Given an array of integers and a positive integer R, rotate the array by shifting each element by R positions towards the left in a circular manner.

Input

First line will contain the number of test cases. Each test case will contain 3 lines. First line of the test case will contain a number N = number of elements in the array (1 <= N <= 50). Next line will contain N space separated integers. The third line will contain an integer R = number of shifts in rotation. It is possible that R is greater than N.

Output

Print one line of output for each test case with the integers in the rotated array printed as space separated list.

There should be no space after the last element.

Sample Input:

3
7
1 2 3 4 5 6 7
3
9
3 5 2 1 7 5 9 15 11
10
1
5
13
Sample Output

4 5 6 7 1 2 3
5 2 1 7 5 9 15 11 3
5


*/


#include <stdio.h>

void reverseSection(int arr[], int left, int right) {
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

void rotateLeft(int arr[], int n, int r) {
    if (n <= 1) {
        return;
    }
    r %= n;
    if (r < 0) {
        r += n;
    }
    if (r == 0) {
        return;
    }
    reverseSection(arr, 0, r - 1);
    reverseSection(arr, r, n - 1);
    reverseSection(arr, 0, n - 1);
}

int main() {
    int testCases;
    if (scanf("%d", &testCases) == 1) {
        while (testCases--) {
            int n;
            if (scanf("%d", &n) != 1) {
                break;
            }
            int arr[50];
            for (int i = 0; i < n; i++) {
                scanf("%d", &arr[i]);
            }
            int r;
            if (scanf("%d", &r) == 1) {
                rotateLeft(arr, n, r);
                for (int i = 0; i < n; i++) {
                    if (i > 0) {
                        printf(" ");
                    }
                    printf("%d", arr[i]);
                }
                printf("\n");
            }
        }
    }
    return 0;
}





