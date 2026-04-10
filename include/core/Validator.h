#ifndef VALIDATOR_H
#define VALIDATOR_H

#include "tensor.h"

/* ================= VALIDATION ================= */

TensorStatus validateNotNull(const Tensor* t);
TensorStatus validateSameShape(const Tensor* a, const Tensor* b);
TensorStatus validateMultiplyShape(const Tensor* a, const Tensor* b);

#endif