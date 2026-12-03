/* Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

Input Format

Each test case contains 1 character.
Output Format

Print lower or UPPER as per input.
Sample Input

a
Sample Output

lower
*/

#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        printf("lower\n");
    } else if (ch >= 'A' && ch <= 'Z') {
        printf("UPPER\n");
    }

    return 0;
}
