#include <stdlib.h>
#include "matrixOp.h" 

float* MatrixAddition(float* matrixA, float* matrixB, int rows, int cols){
    float* result = (float*)malloc(rows * cols * sizeof(float));
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            result[i * cols + j] = matrixA[i * cols + j] + matrixB[i * cols + j];
        }
    }
    return result;
}