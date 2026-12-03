/*
Write a program to input a character from user and check whether the given character is alphabet or not.

Input Format

Each test case contains 1 character.
Output Format

Print yes or no as per input.
Sample Input

a
Sample Output

yes
*/
#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        printf("yes\n");
    } else {
        printf("no\n");
    }

    return 0;
}
