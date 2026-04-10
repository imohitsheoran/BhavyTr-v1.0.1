#ifndef ASSERT_H
#define ASSERT_H

#include <stdio.h>
#include <stdlib.h>
#include "config.h"

#if BHAVYTR_DEBUG

    #define BHAVYTR_ASSERT(condition, msg) \
        if(!(condition)) { \
            printf("[ASSERT FAILED] %s\n", msg); \
            exit(EXIT_FAILURE); \
        }

#else

    #define BHAVYTR_ASSERT(condition, msg)

#endif

#endif