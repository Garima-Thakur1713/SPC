// 17. Opposite Signs and XOR Swap
// Read two integers a and b. Print Opposite Signs if one is positive and the other negative (check using XOR), otherwise Same Signs. Then swap them using XOR and print After Swap: a = X, b = Y. 

#include <stdio.h>
int main()
{
    int a,b,temp;
    scanf("%d %d", &a, &b);
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    }
    else {
        printf("Same Signs\n");
    }
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After Swap: a = %d, b = %d", a,b);
    return 0;
}
