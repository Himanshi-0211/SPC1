/*Second Maximum in an Array bookmark_border
Write a program to find the 2nd maximum element in an array.

Note: Print 0, if all the values are same.

Input Format:

The first line of input contains an integer N, denoting the size of array.
The second line contains N space separated integers, denoting the array elements.
Constraints:

  2 <= N <= 10^5
 -1000 <= arr[i] <= 1000
Output Format:

For each test case, print the 2nd maximum element in the list.
Sample Input 1

5
30 210 100 40 70
Sample Output 1

100
Sample Input 2

5
40 -20 50 40 10
Sample Output 2

40*/

/*#include <stdio.h>

int main(void) {
    int a[10];
    int is_equal = 1;

    for (int i = 0; i < 10; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 1;
        }
    }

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

    return 0;
}*/
