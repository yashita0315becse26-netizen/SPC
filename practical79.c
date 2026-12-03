/*
Read a matrix with r rows and c columns. Print the sum of the elements of each row.

Input Format: Line 1: r and c. Next r lines: c integers each.

Output Format: r lines, each as Row <number>: <sum>, with rows numbered from 1.

Constraints: 1 ≤ r, c ≤ 10; -1000 ≤ a[i][j] ≤ 1000

Sample Input

2 3
1 2 3
4 5 6
Sample Output

Row 1: 6
Row 2: 15

*/
#include <stdio.h>

void printRowSums(int r, int c) {
    int matrix[10][10];
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++) {
            sum += matrix[i][j];
        }
        printf("Row %d: %d\n", i + 1, sum);
    }
}

int main() {
    int r, c;
    if (scanf("%d %d", &r, &c) == 2) {
        printRowSums(r, c);
    }
    return 0;
}
