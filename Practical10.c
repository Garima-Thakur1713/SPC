// 10. ATM PIN Verification Using do-while
// The first input is the correct PIN. The user then enters PIN attempts, with at most 3 attempts allowed (use a do-while loop). If an attempt matches, print Access Granted in X attempt(s). If all 3 attempts fail, print Card Blocked.

#include <stdio.h>
int main()
{
    int n, p, c = 0;
    scanf("%d", &n);
    do {
        scanf("%d", &p);
        c++;
        if(p==n){
            break;
        }
    } while(c < 3);
    if(n == p) {
        printf("Access Granted in %d attempt(s)", c);
    }
    else {
        printf("Card Blocked");
    }
    return 0;
}
