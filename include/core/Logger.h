#ifndef LOGGER_H
#define LOGGER_H

#include <stdio.h>
#include "config.h"

#if BHAVYTR_DEBUG

    #define LOG_INFO(msg) \
        printf("[INFO] %s\n", msg)

    #define LOG_ERROR(msg) \
        printf("[ERROR] %s\n", msg)

#else

    #define LOG_INFO(msg)
    #define LOG_ERROR(msg)

#endif

#endif