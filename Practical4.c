// 4. Print an Alternating Binary Triangle Pattern
// Given N, print N rows. In row i, column j (1 ≤ j ≤ i) print 1 if i = j or (i + j) is even, otherwise print 0. 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    for(int i =1 ; i <= n; i++){
        for(int j = 1; j <=i; j++){
            if(i == j || (i + j) % 2 == 0){
                printf("1");
            }
            else{
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}
