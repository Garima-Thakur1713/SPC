// 13. Online Coding Contest Qualification
// Input: P (problems solved, 0–5), T (time taken in minutes), C (number of penalties) (assumed meaning of C). Rules in order:
// • If P < 0 or P > 5 or T ≤ 0 or C < 0: Invalid input
// • P = 5, T ≤ 90, C = 0: Direct finalist
// • P = 5 otherwise: Qualified
// • P = 4, T ≤ 120, C ≤ 2: Qualified; P = 4 otherwise: Waitlisted
// • P = 3 and C = 0: Waitlisted
// • Anything else: Not qualified

Online Coding Contest Qualification
#include <stdio.h>
int main()
{
    int p, t, c;
    scanf("%d %d %d", &p, &t, &c);
    if (p < 0 || p > 5 || t <= 0 || c < 0) {
        printf("Invalid input\n");
    }
    else if (p == 5 && t <= 90 && c == 0) {
        printf("Direct finalist\n");
    }
    else if (p == 5) {
        printf("Qualified\n");
    }
    else if (p == 4 && t <= 120 && c <= 2) {
        printf("Qualified\n");
    }
    else if (p == 4) {
        printf("Waitlisted\n");
    }
    else if (p == 3 && c == 0) {
        printf("Waitlisted\n");
    }
    else {
        printf("Not qualified\n");
    }
    return 0;
}
