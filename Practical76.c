/*Reverse a 4 digit number bookmark_border
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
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
        printf("%d\n", reversed);
    }

    return 0;
}*/
