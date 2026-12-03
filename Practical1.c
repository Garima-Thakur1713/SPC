/*1. Print a Continuous Number Triangle Pattern
Given N, print a triangle of N rows where row i contains i numbers written together with no spaces, and the numbers continue counting from 1 across rows. 
Input: N. Output: the triangle. Example: 4 → 1 / 23 / 456 / 78910*/

  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    int p = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 1 ; j <= i; j++){
            printf("%d",p);
            p += 1;
        } 
        printf("\n");
    }
    return 0;
}
