#include "maxheap.h"



void downheap(void *array, size_t k) {
    int j, v;
    v = ((int *)array)[k];
    while (k <= (((size_t *)array)[0] / 2)) {
}