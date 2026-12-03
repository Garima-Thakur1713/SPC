// 15. Sum of Even and Odd Numbers from 1 to N
// Given N, print the sum of even numbers and the sum of odd numbers from 1 to N as Even Sum = X and Odd Sum = Y. 

#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long e = 0, o = 0;
    for(int i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            e = e + i;
        }
        else
        {
            o = o + i;
        }
    }
    printf("Even Sum = %lld\n", e);
    printf("Odd Sum = %lld\n", o);
    return 0;
}
