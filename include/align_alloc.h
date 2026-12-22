#pragma once
#ifndef ALIGN_ALLOC_H
#define ALIGN_ALLOC_H

#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void *my_malloc(size_t nbytes);
void my_free(void *ptr);

#endif // ALIGN_ALLOC_H
