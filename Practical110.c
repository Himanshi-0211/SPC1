/*Compare elements of an Array bookmark_border
If an array contains n elements then write a program to check whether a[0] = a[n-1], a[1] = a[n-2] and so on.

Input Format:

Assume the size of array as 10. Each test case will have 10 elements in ten different lines.
Output Format:

For each test case, if the elements are equal in the defined pattern then print “Equal” else print “Not Equal”.  
Sample Input

1
0
0
0
0
0
0
0
0
1
Sample Output

Equal
*/
/*#include <stdio.h>

int main() {
    int a[10];

    while (scanf("%d", &a[0]) == 1) {
        for (int i = 1; i < 10; i++) {
            scanf("%d", &a[i]);
        }

        int is_equal = 1;
        for (int i = 0; i < 5; i++) {
            if (a[i] != a[9 - i]) {
                is_equal = 0;
                break;
            }
        }

        if (is_equal) {
            printf("Equal\n");
        } else {
            printf("Not Equal\n");
        }
    }

    return 0;
}*/
