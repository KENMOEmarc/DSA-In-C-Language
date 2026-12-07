// Matrix inversion program for a 3x3 matrix.

#include <stdio.h>

#define N 3

int main(void) {
    float matrix[N][N];
    float cofactor[N][N];
    float inverse[N][N];
    float det;
    float invDet;
    int i;
    int j;

    printf("Fill the matrix:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Enter element %d %d: ", i, j);
            if (scanf("%f", &matrix[i][j]) != 1)
                return 1;
        }
    }

    det = matrix[0][0] * (matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1]);
    det -= matrix[0][1] * (matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0]);
    det += matrix[0][2] * (matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0]);

    printf("Determinant: %f\n", det);
    if (det == 0.0f) {
        printf("This matrix is not invertible.\n");
        return 0;
    }

    invDet = 1.0f / det;

    cofactor[0][0] = matrix[1][1] * matrix[2][2] - matrix[1][2] * matrix[2][1];
    cofactor[0][1] = -(matrix[1][0] * matrix[2][2] - matrix[1][2] * matrix[2][0]);
    cofactor[0][2] = matrix[1][0] * matrix[2][1] - matrix[1][1] * matrix[2][0];
    cofactor[1][0] = -(matrix[0][1] * matrix[2][2] - matrix[0][2] * matrix[2][1]);
    cofactor[1][1] = matrix[0][0] * matrix[2][2] - matrix[0][2] * matrix[2][0];
    cofactor[1][2] = -(matrix[0][0] * matrix[2][1] - matrix[0][1] * matrix[2][0]);
    cofactor[2][0] = matrix[0][1] * matrix[1][2] - matrix[0][2] * matrix[1][1];
    cofactor[2][1] = -(matrix[0][0] * matrix[1][2] - matrix[0][2] * matrix[1][0]);
    cofactor[2][2] = matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];

    printf("Inverse matrix:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            inverse[i][j] = invDet * cofactor[j][i];
            printf(" %f", inverse[i][j]);
        }
        printf("\n");
    }

    return 0;
}
