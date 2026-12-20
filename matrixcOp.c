#include <stdlib.h>
#include "matrixOp.h"

float* MatrixMultiplication(float* matrixA, float* matrixB, int rowsA, int colsA, int rowsB, int colsB){
    if (colsA != rowsB) {
        return NULL; // Incompatible dimensions for multiplication
    }

    float* result = (float*)malloc(rowsA * colsB * sizeof(float));
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            result[i * colsB + j] = 0;
            for (int k = 0; k < colsA; k++) {
                result[i * colsB + j] += matrixA[i * colsA + k] * matrixB[k * colsB + j];
            }
        }
    }
    return result;
}