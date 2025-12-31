#ifndef IO_UTILS_H
#define IO_UTILS_H

#include<stdio.h>
#include<stdbool.h>

bool io_CheckContinue();
void io_ClearBuffer();
void io_InputError(const char * promot);

#endif IO_UTILS_H
