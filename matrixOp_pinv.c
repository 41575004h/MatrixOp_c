#include"matrixOp.h"
#include<stdlib.h>
#include<stdio.h>
float* pseudoInverse(float* matrix, int rows, int cols)
{
    float* transpose = MatrixTranspose(matrix, rows, cols);
    float* product = MatrixMultiplication(transpose, matrix, cols, rows, rows, cols);
    float* inverse = Inverse(product, cols);
    float* pseudoInv = MatrixMultiplication(inverse, transpose, cols, cols, cols, rows);

    free(transpose);
    free(product);
    free(inverse);

    return pseudoInv;
}