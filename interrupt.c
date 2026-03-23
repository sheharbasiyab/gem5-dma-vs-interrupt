#include <stdio.h>

#define N 100000

int src[N], dst[N];

int main() {
    for (int i = 0; i < N; i++) {
        dst[i] = src[i];   // CPU copy
    }
    return 0;
}