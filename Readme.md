# BhavyTr v1.0.1

A lightweight tensor computation library written in C.

## Features
- Tensor creation and memory management
- Matrix operations (add, multiply)
- Custom string parser (e.g. [[1,2],[3,4]])
- Modular architecture (core, parser, operations)
- Cross-platform (MSVC + GCC)

## Installation

### Include headers:
Add `include/` to your compiler include path.

### Link library:

#### GCC:
- gcc main.c -Iinclude -Llib -lbhavytr_static   

#### MSVC:
- Add `include/` to include directories
- Link `.lib` file
- Place `.dll` in runtime folder

## Example

```c
#include <BhavyTr.h>

int main() {
    Tensor* t = createTensorFromStr("[[1,2],[3,4]]");
    printTensorAPI(t);
    freeTensorAPI(t);
}



---

## License

- This project is licensed under the MIT License.