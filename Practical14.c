// 14. Right-Angled Number Triangle
// Given N, print N rows. Row i has the numbers 1 to i separated by spaces. After the pattern print Total = <count of all numbers printed>. 

#include <stdio.h>
int main() {
    int n, i, j, count = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i) {
                printf(" ");
            }
            count++;
        }
        printf("\n");
    }
    printf("Total = %d\n", count);
    return 0;
}
