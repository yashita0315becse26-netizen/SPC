/*Read character type values bookmark_border
Write a program to show how to read and write character values from user.

﻿Input Format:

Each test case contains 3 characters separated by space.
Output Format:

Print the 3 characters separated by space.
Sample Input

a b c
Sample Output

a b c */

#include <stdio.h>
int main()
{
    char a;
    char b;
    char c;
    scanf("%c %c %c",&a,&b,&c);
    printf("%c %c %c",a,b,c);
    return 0;
}
