#include <stdio.h>

void diagonalTraversal(int rows, int cols, int mat[rows][cols]) {
    int i, j, k;

    for (k = 0; k < rows + cols - 1; k++) {
        if (k % 2 == 0) {
            
            i = (k < rows) ? k : rows - 1;
            j = k - i;

            while (i >= 0 && j < cols) {
                printf("%d ", mat[i][j]);
                i--;
                j++;
            }
        } else {
            
            j = (k < cols) ? k : cols - 1;
            i = k - j;

            while (j >= 0 && i < rows) {
                printf("%d ", mat[i][j]);
                i++;
                j--;
            }
        }
    }
}

int main() {
    int rows, cols;
    scanf("%d %d", &rows, &cols);

    int mat[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    diagonalTraversal(rows, cols, mat);
    return 0;
}
