#include <stdlib.h>
#include <stdio.h>

float* MatrixElementwiseMultiplication(float* matrixA, float* matrixB, int rows, int cols)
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