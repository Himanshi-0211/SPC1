/*Find sum of minor diagonal of matrix bookmark_border
Write a program to read a square matrix and find the sum of its minor diagonal.

Note: Maximum size of matrix will be 10x10 in this question.

Input Format

First line contains 2 integers m denoting the rows & columns of square matrix.
Second line contains m*m integers as matrix elements in row major order.
Output Format

Print the sum of minor diagonal of the matrix.
Sample Input

3
1 2 3
4 5 6
7 8 9
Sample Output

15
Explanation

Minor diagonal elements are 3, 5 and 7. */

/*
int main(void) {
    int m;
    if (scanf("%d", &m) != 1 || m < 1 || m > 10) {
        return 1;
    }

    int mat[10][10];
    int sum = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (scanf("%d", &mat[i][j]) != 1) {
                return 1;
            }
        }
    }

    for (int i = 0; i < m; i++) {
        sum += mat[i][m - 1 - i];
    }

    printf("%d\n", sum);
    return 0;
}*/
