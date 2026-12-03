/* Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31
*/
#include <stdio.h>

int main() {
    int month;
    scanf("%d", &month);

    if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
        printf("31\n");
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        printf("30\n");
    } else if (month == 2) {
        printf("28\n");
    }

    return 0;
}
