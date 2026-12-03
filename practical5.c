/* 
Reverse a 4 digit number bookmark_border
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
*/

#include <stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
        int first= (a/1000);
        int second= (a/100)%10;
        int third= (a/10)%10;
        int fourth= a%10;
      int reverse=fourth*1000+third*100+second*10+first;
    printf("%d",reverse);
    return 0;}
ret
