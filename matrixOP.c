#include "matrixOP.h"
#include <stdio.h>
#include <stdlib.h>
float* MatrixElementWiseMultiplication(float* matrixA, float* matrixB, int rows, int cols)
{
    float* result = (float*)malloc(rows * cols * sizeof(float));
    if (result == NULL)
    {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            result[i * cols + j] = matrixA[i * cols + j] * matrixB[i * cols + j];
        }
    }

    return result;
}
