int** transpose(int** matrix, int matrixSize, int* matrixColSize,
                int* returnSize, int** returnColumnSizes) {
    int r = matrixSize, c = matrixColSize[0];
    int** t = malloc(c * sizeof(int*));
    *returnColumnSizes = malloc(c * sizeof(int));
    for (int j = 0; j < c; j++) {
        t[j] = malloc(r * sizeof(int));
        (*returnColumnSizes)[j] = r;
        for (int i = 0; i < r; i++)
            t[j][i] = matrix[i][j];
    }
    *returnSize = c;
    return t;
}