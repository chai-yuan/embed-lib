#ifndef Interface_MemoryFunc_H
#define Interface_MemoryFunc_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void* (*MemoryAllocFunc)(void* self, size_t size);

typedef void (*MemoryFreeFunc)(void* self, void* mem);

typedef void (*MemoryFreeAllFunc)(void* self);

typedef struct {
    MemoryAllocFunc alloc;
    MemoryFreeFunc free;
    MemoryFreeAllFunc freeAll;
    void* self;
} MemoryFunc;

#ifdef __cplusplus
}
#endif

#endif
