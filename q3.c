#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter matrix size: ");
    scanf("%d", &n);

    int matrix[n][n], temp;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &matrix[i][j]);

    for (i = 0; i < n; i++)
        for (j = i+1; j < n; j++) {
            temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }

    for (i = 0; i < n; i++)
        for (j = 0; j < n/2; j++) {
            temp = matrix[i][j];
            matrix[i][j] = matrix[i][n-1-j];
            matrix[i][n-1-j] = temp;
        }

    printf("Rotated matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}


