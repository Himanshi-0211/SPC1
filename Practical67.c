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
#include <limits.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int max1 = INT_MIN;
    int max2 = INT_MIN;

    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) {
            return 1;
        }

        if (x > max1) {
            max2 = max1;
            max1 = x;
        } else if (x > max2 && x < max1) {
            max2 = x;
        }
    }

    if (max2 == INT_MIN) {
        printf("0\n");
    } else {
        printf("%d\n", max2);
    }

    return 0;
}*/
