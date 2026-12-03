// 12. Even/Odd and Divisible by 5 Using Ternary Operator
// Given N, use the ternary operator to print Even or Odd. On the next line print Divisible by 2 and 5 if N is divisible by both, otherwise Not divisible by both.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    (n % 2 == 0)? printf("Even\n") : printf("Odd\n");
    (n % 2 == 0 && n % 5 == 0)? printf("Divisible by 2 and 5") : printf("Not divisible by both");
    return 0;
}
