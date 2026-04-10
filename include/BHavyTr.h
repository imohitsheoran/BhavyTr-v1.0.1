#ifndef BHAVYTR_H
#define BHAVYTR_H

/* Core */
#include "core/tensor.h"

/* Operations */
#include "operation/ops.h"

/* Parser */
#include "parser/parser.h"

/* ================= API ================= */

Tensor* createTensorFromStr(const char* str);
Tensor* createTensorAPI(int rows, int cols);

TensorResult addTensorAPI(const Tensor* a, const Tensor* b);
TensorResult multiplyTensorAPI(const Tensor* a, const Tensor* b);

void printTensorAPI(const Tensor* t);
void freeTensorAPI(Tensor* t);

#endif