/*
Write a program to find out in a array how many elements are positive, how many are negative, how many are even and how many odd.

Input Format

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output Format

For each input, print the number of positive, negative, even and odd elements in the array in 4 different lines ( positive in 1st line, negative in 2nd line, even in 3rd and odd in 4th line) 
Sample Input

-3
10 
20 
-4
7
1
-2
3
4
5
Sample Output

7
3
5
5
*/

#include <stdio.h>

void analyzeArray(const int arr[], int size) {
    int positive = 0;
    int negative = 0;
    int even = 0;
    int odd = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            positive++;
        } else if (arr[i] < 0) {
            negative++;
        }

        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("%d\n%d\n%d\n%d\n", positive, negative, even, odd);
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
        analyzeArray(arr, 10);
    }
    return 0;
}
