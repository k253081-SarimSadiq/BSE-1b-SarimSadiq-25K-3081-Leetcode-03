#include <stdio.h>

void rotate(int matrix[][20], int n) {
	int i,j;
    // Step 1 — Transpose (swap rows & columns)
    for (i = 0; i < n; i++) {
        for (j = i; j < n; j++) {
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }

    // Step 2 — Reverse each row
    for (i = 0; i < n; i++) {
        int left = 0;
        int right = n - 1;

        while (left < right) {
            int temp = matrix[i][left];
            matrix[i][left] = matrix[i][right];
            matrix[i][right] = temp;

            left++;
            right--;
        }
    }
}

int main() {
    int matrix[3][20] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    int i,j,n = 3;

    rotate(matrix, n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}
