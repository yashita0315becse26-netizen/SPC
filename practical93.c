/*

Write a program to find the sum of all the elements of an array.

Input

Assume the size of array as 10. 
Each test case will have 10 elements in ten different lines.
Output

For each test case, print the sum of all the elements of the array.
Sample Input

3
10 
20 
4
7
1
2
3
4
5
Sample Output

59
*/

#include <stdio.h>

int calculateSum(const int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int arr[10];
    while (1) {
        int count = 0;
        for (int i = 0; i < 10; i++) {
            if (scanf("%d", &arr[i]) == 1) {
                count++;
            } else {
                break;
            }
        }
        if (count < 10) {
            break;
        }
        printf("%d\n", calculateSum(arr, 10));
    }
    return 0;
}
