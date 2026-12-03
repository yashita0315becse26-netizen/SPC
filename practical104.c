/*
Write a function void separate(int a[], int T) which takes two parameters i.e. an array, an integer T.

The function must create two different arrays for even and odd elements separately and then print these array as below.

Input Format

First line contains an integer t denoting the total number of elements.
Second line contains t integer elements.
Output Format

Print the even and odd arrays separately.
Sample Input

4
1 3 5 8
Sample Output

Even:8
Odd:1 3 5
Explanation

Elements 1,3 and 5 are odd and 8 is even
*/

#include <stdio.h>

void separate(int a[], int T) {
    int even[1000];
    int odd[1000];
    int evenCount = 0;
    int oddCount = 0;

    for (int i = 0; i < T; i++) {
        if (a[i] % 2 == 0) {
            even[evenCount++] = a[i];
        } else {
            odd[oddCount++] = a[i];
        }
    }

    printf("Even:");
    for (int i = 0; i < evenCount; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", even[i]);
    }
    printf("\n");

    printf("Odd:");
    for (int i = 0; i < oddCount; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", odd[i]);
    }
    printf("\n");
}

int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        int a[1000];
        for (int i = 0; i < t; i++) {
            scanf("%d", &a[i]);
        }
        separate(a, t);
    }
    return 0;
}
