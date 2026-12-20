#include "matrixOP.h"
#include <stdio.h>
#include <stdlib.h>
float* MatrixTranspose(float* matrix, int rows, int cols)
{
    float* transposedMatrix = (float*)malloc(rows * cols * sizeof(float));
    if (transposedMatrix == NULL)
    {
        printf("Memory allocation failed for transposed matrix.\n");
        return NULL;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            transposedMatrix[j * rows + i] = matrix[i * cols + j];
        }
    }

    return transposedMatrix;
}