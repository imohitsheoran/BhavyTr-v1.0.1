#ifndef TENSOR_H
#define TENSOR_H

#include <stdbool.h>

typedef struct {
    int *data;
    int rows;
    int cols;
    int size;
} Tensor;

/* ================= STATUS ================= */

typedef enum {
    TENSOR_SUCCESS = 0,
    TENSOR_ERROR_NULL,
    TENSOR_ERROR_BOUNDS,
    TENSOR_ERROR_ALLOC
} TensorStatus;

/* ================= CORE ================= */

Tensor* createTensor(int rows, int cols);

/* ================= ACCESS ================= */

TensorStatus setValue(Tensor* t, int row, int col, int value);
TensorStatus getValue(const Tensor* t, int row, int col, int* out);

/* ================= UTILITY ================= */

TensorStatus fillTensor(Tensor* t, int value);
void printTensor(const Tensor* t);

/* ================= MEMORY ================= */

void freeTensor(Tensor* t);

#endif