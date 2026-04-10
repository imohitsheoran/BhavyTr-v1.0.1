#ifndef OPS_H
#define OPS_H

#include "../core/tensor.h"

/* ================= RESULT ================= */

typedef struct {
    Tensor* tensor;
    TensorStatus status;
} TensorResult;

/* ================= OPERATIONS ================= */

TensorResult addTensor(const Tensor* a, const Tensor* b);
TensorResult multiplyTensor(const Tensor* a, const Tensor* b);

#endif