/*
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW
*/

#include <stdio.h>

void reverseSubstring(char str[], int left, int right) {
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

void reverseWordsInPlace(char str[]) {
    int start = 0;
    for (int i = 0; ; i++) {
        if (str[i] == ' ' || str[i] == '\n' || str[i] == '\0') {
            reverseSubstring(str, start, i - 1);
            if (str[i] == '\n' || str[i] == '\0') {
                str[i] = '\0';
                break;
            }
            start = i + 1;
        }
    }
}

int main() {
    char sentence[205];
    if (fgets(sentence, sizeof(sentence), stdin) != NULL) {
        reverseWordsInPlace(sentence);
        printf("%s\n", sentence);
    }
    return 0;
}
