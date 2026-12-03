/*
If an array contains n elements then write a program to check whether a[0] = a[n-1], a[1] = a[n-2] and so on.

Input Format:

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output Format:

For each test case, if the elements are equal in the defined pattern then print “Equal” else print “Not Equal”.  
Sample Input

1
0
0
0
0
0
0
0
0
1
Sample Output

Equal

*/
#include <stdio.h>

int isSymmetric(const int a[], int n) {
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int a[10];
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
        if (isSymmetric(a, 10)) {
            printf("Equal\n");
        } else {
            printf("Not Equal\n");
        }
    }
    return 0;
}
