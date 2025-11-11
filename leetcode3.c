#include <stdio.h>
#include <stdlib.h>

void transformArray(int *nums, int numsSize, int *out, int *outSize) {
    if (!nums || numsSize <= 0 || !out || !outSize) return;
    int even = 0;
    for (int i = 0; i < numsSize; i++) if (nums[i] % 2 == 0) even++;
    for (int i = 0; i < numsSize; i++) out[i] = (i < even) ? 0 : 1;
    *outSize = numsSize;
}

int main() {
    int a[] = {1,2,3,4,5,6};
    int n = 6;
    int out[6];
    int os = 0;
    transformArray(a, n, out, &os);
    for (int i = 0; i < os; i++) printf("%d ", out[i]);
    printf("\n");
    return 0;
}
