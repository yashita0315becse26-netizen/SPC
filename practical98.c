/*
Write a function delete(int a[], int T, int n) which takes three parameters i.e. an array, an integer T and an integer n.

The function must delete the number n from array a of size T if exists.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Third line contains an integer n.
Output Format

Print the final array elements separated by space.
Sample Input

4
1 2 3 5
3
Sample Output

1 2 5
*/

#include <stdio.h>

int delete(int a[], int T, int n) {
    int pos = -1;
    for (int i = 0; i < T; i++) {
        if (a[i] == n) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        return T;
    }

    for (int i = pos; i < T - 1; i++) {
        a[i] = a[i + 1];
    }

    return T - 1;
}

int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        int a[1000];
        for (int i = 0; i < t; i++) {
            scanf("%d", &a[i]);
        }

        int n;
        if (scanf("%d", &n) == 1) {
            int newSize = delete(a, t, n);
            for (int i = 0; i < newSize; i++) {
                if (i > 0) {
                    printf(" ");
                }
                printf("%d", a[i]);
            }
            printf("\n");
        }
    }
    return 0;
}
