// 18. Leap Year Checker
// Given a year Y, print Leap Year if it is divisible by 4 and not by 100, or is divisible by 400. Otherwise print Not a Leap Year.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int Y;
    scanf("%d",&Y);
    if((Y % 4 == 0 && Y % 100 != 0) || Y % 400 == 0){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    return 0;
}
