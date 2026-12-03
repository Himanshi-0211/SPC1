/*Reverse and Original number are equal or not? bookmark_border
Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal
*/

/*#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        int d1 = n % 10;
        int d2 = (n / 10) % 10;
        int d3 = (n / 100) % 10;
        int d4 = n / 1000;

        int reversed = d1 * 1000 + d2 * 100 + d3 * 10 + d4;

        if (reversed == n) {
            printf("Equal\n");
        } else {
            printf("Not Equal\n");
        }
    }

    return 0;
}*/

