/*
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single line with the N elements of the reversed array, separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
1 2 3 4 5
Sample Output

5 4 3 2 1
*/

#include <stdio.h>

void reverseArray(int arr[], int n) {
    int left = 0;
    int right = n - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        int arr[100];
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        reverseArray(arr, n);

        for (int i = 0; i < n; i++) {
            if (i > 0) {
                printf(" ");
            }
            printf("%d", arr[i]);
        }
        printf("\n");
    }
    return 0;
}


