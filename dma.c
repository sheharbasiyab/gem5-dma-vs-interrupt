#include <stdio.h>

#define N 100000

int src[N], dst[N];

// Simulated DMA
void dma_transfer(int *src, int *dst, int size) {
    // Simulate fast transfer (no loop!)
    // You can leave it empty or minimal
}

int main() {
    dma_transfer(src, dst, N);  // DMA handles transfer
    return 0;
}