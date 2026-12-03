/*
Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.

In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.

Input Format

The first line contains an integer N, the number of elements.
The second line contains N space-separated integers.
Output Format

Print the sorted array in ascending order on a single line, with elements separated by a single space.
Constraints

1 ≤ N ≤ 1000
−1000 ≤ each element ≤ 1000
Sample Input



5
64 34 25 12 22
Sample Output



12 22 25 34 64
Explanation

Pass 1 → 34 25 12 22 64
Pass 2 → 25 12 22 34 64
Pass 3 → 12 22 25 34 64
Pass 4 → no swaps, so the array is sorted.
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
