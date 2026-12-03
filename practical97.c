/*
Write a program to find the 2nd maximum element in an array.

Note: Print 0, if all the values are same.

Input Format:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.
Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000
Output Format:

For each test case, print the 2nd maximum element in the list.
Sample Input 1

5
30 210 100 40 70
Sample Output 1

100
Sample Input 2

5
40 -20 50 40 10
Sample Output 2

40
*/

#include <stdio.h>

int findSecondMax(const int arr[], int n) {
    int max1 = arr[0];
    int max2 = 0;
    int found = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
            found = 1;
        } else if (arr[i] < max1) {
            if (!found || arr[i] > max2) {
                max2 = arr[i];
                found = 1;
            }
        }
    }

    return found ? max2 : 0;
}

int main() {
    int n;
    while (scanf("%d", &n) == 1) {
        int arr[100000];
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }
        printf("%d\n", findSecondMax(arr, n));
    }
    return 0;
}

