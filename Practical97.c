/*Generate Prime numbers bookmark_border
Write a program to generate and print all the primes in the first n positive integers. 

Input

Each test case will contains a single integer n where n >=2.
Output

For each input case, generate and print all the primes in the first n positive integers.
Sample Input

10
Sample Output

2
3
5
7*/
/*#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n) == 1) {
        for (int num = 2; num <= n; num++) {
            int is_prime = 1;

            for (int d = 2; d * d <= num; d++) {
                if (num % d == 0) {
                    is_prime = 0;
                    break;
                }
            }

            if (is_prime) {
                printf("%d\n", num);
            }
        }
    }

    return 0;
}*/
