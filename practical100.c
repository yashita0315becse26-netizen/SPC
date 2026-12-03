/*
Write a program to copy the elements of an array a to the another array b in reverse order.

Input

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output

For each test case print the elements of the new array.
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

5
4
3
2
1
7
4
20
10
3

*/
#include <stdio.h>

void copyReverse(const int a[], int b[], int size) {
    for (int i = 0; i < size; i++) {
        b[i] = a[size - 1 - i];
    }
}

int main() {
    int a[10];
    int b[10];

    while (1) {
        int count = 0;
        for (int i = 0; i < 10; i++) {
            if (scanf("%d", &a[i]) == 1) {
                count++;
            } else {
                break;
            }
        }
        if (count < 10) {
            break;
        }

        copyReverse(a, b, 10);

        for (int i = 0; i < 10; i++) {
            printf("%d\n", b[i]);
        }
    }

    return 0;
}

