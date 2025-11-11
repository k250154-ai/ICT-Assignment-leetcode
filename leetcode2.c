#include <stdio.h>
#include <stdlib.h>

void shuffled(int n, int *nums, int *out) {
    if (!nums || n <= 0 || !out) return;
    for (int i = 0; i < n; i++) {
        out[2*i] = nums[i];
        out[2*i + 1] = nums[n + i];
    }
}

int main() {
    int nums[] = {2,5,1,3,4,7};
    int n = 3;
    int out[6];
    shuffled(n, nums, out);
    for (int i = 0; i < 2*n; i++) printf("%d ", out[i]);
    printf("\n");
    return 0;
}