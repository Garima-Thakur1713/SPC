// 6. Print an X-Shaped Star Pattern
// Given N, print an N × N grid where a star appears on both diagonals (where i = j or i + j = N + 1) and a space appears everywhere else.

#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            if (i == j || i + j == n + 1){
                printf("*");
            }
            else if (j < n - i + 1 && j < i){
                printf(" ");
            }
            else if (j < n - i + 1 || j < i){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
