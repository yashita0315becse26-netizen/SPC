/*
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
*/
#include <stdio.h>

int findSecondLargest(int arr[], int n) {
    int largest = arr[0];
    int secondLargest = -1;
    int found = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
            found = 1;
        } else if (arr[i] < largest) {
            if (!found || arr[i] > secondLargest) {
                secondLargest = arr[i];
                found = 1;
            }
        }
    }

    return found ? secondLargest : -1;
}

int main() {
    int n;
    if (scanf("%d", &n) == 1) {
        int arr[100];
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        printf("%d\n", findSecondLargest(arr, n));
    }
    return 0;
}
