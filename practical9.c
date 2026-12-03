/* Calculate amount using compound interest
Write a program to calculate the amount using compound interest .

Input Format

Each test case contains three floating numbers denoting principle amount, rate and time.
Output Format

Print the amount upto 1(one) decimal point as shown below.
Sample Input

1000 5 2
Sample output

1102.5 */
#include <stdio.h>
#include <math.h>
int main()
{
float p;
    float rt;
    float time;
    scanf("%f %f %f",&p,&rt,&time);
    float amount=p*pow(1+(rt/100.0),time);
        printf("%.1f\n",amount);
    return 0;
}
