#ifndef __MAXHEAP__
#define __MAXHEAP__

#include <stdlib.h>
#include <stdio.h>

void downheap(void *array, size_t k);
void delete_max(void *array);

void upheap(void *array, size_t k);
void make_heap(void *array, size_t n);
void insert(void *array, size_t n);

void heap_sort(void *array, size_t n);

#endif
