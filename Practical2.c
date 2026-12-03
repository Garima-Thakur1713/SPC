// Print a Plus-Shaped Star Pattern
// Given an odd integer N, print a plus sign made of stars. The middle row has N stars. 
// Every other row has a single star in the middle column (preceded by N/2 spaces).

#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        if (i==(n/2)+1){
            for(int j=1; j<=n; j++){
                printf("*");
            }
            printf("\n");
        }
        else{
            for(int j=1; j<=n/2; j++){
                printf(" ");
            }
            printf("*\n");
        }
}
}
