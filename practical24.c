/*
Write a program to input a character from user and check whether the given character is vowel or consonant.

Input Format

Each test case contains 1 character.
Output Format

Print vowel or consonant as per input.
Sample Input

a
Sample Output

vowel
*/
#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        printf("vowel\n");
    } else {
        printf("consonant\n");
    }

    return 0;
}
