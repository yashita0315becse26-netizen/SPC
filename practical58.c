/* Write a function gcd that accepts two positive non-zero integer parameters i and j (where 1<= i,j <= 20000)and returns the greatest common divisor of these numbers.

Sample Input

30
18
Sample Output

6
*/

#include <stdio.h>

int gcd(int i, int j) {
    while (j != 0) {
        int temp = j;
        j = i % j;
        i = temp;
    }
    return i;
}

int main() {
    int i, j;
    scanf("%d %d", &i, &j);
    printf("%d\n", gcd(i, j));
    return 0;
}
