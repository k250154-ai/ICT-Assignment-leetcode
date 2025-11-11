#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

int* runningSum(const int* nums, int numsSize, int* returnSize) {
    if (returnSize == NULL) return NULL;
    if (nums == NULL || numsSize <= 0) { *returnSize = 0; return NULL; }

    *returnSize = numsSize;
    int* result = malloc((size_t)numsSize * sizeof(int));
    if (result == NULL) return NULL;

    #include <stdio.h>
    #include <stdlib.h>

    void runningSum(int* nums, int numsSize, int* out) {
        if (!nums || numsSize <= 0 || !out) return;
        int s = 0;
        for (int i = 0; i < numsSize; i++) {
            s += nums[i];
            out[i] = s;
        }
    }

    int main() {
        int nums[] = {1,2,3,4};
        int n = 4;
        int out[4];
        runningSum(nums, n, out);
        for (int i = 0; i < n; i++) printf("%d ", out[i]);
        printf("\n");
        return 0;
    }
}
