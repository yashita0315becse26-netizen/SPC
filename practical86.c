/*
Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.

Input Format

A single word of lowercase English letters.
Output Format

The most frequent character and its frequency, separated by a space.
Constraints

1 ≤ length of word ≤ 1000
The word contains only 'a' to 'z'.
Sample Input

programming
Sample Output

g 2
Explanation: g, r and m each appear twice; g comes first alphabetically.
*/

#include <stdio.h>

void findMostFrequentChar(const char word[]) {
    int freq[26] = {0};

    for (int i = 0; word[i] != '\0'; i++) {
        freq[word[i] - 'a']++;
    }

    int maxFreq = 0;
    char bestChar = 'a';

    for (int i = 0; i < 26; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            bestChar = (char)('a' + i);
        }
    }

    printf("%c %d\n", bestChar, maxFreq);
}

int main() {
    char word[1005];
    if (scanf("%1000s", word) == 1) {
        findMostFrequentChar(word);
    }
    return 0;
}
