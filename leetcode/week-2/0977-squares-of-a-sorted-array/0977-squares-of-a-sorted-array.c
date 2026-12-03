    /**
    * Note: The returned array must be malloced, assume caller calls free().
    */
    int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int* result = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;

    int left = 0;
    int right = numsSize - 1;

    for (int i = numsSize - 1; i >= 0; i--) {
        int a = nums[left] * nums[left];
        int b = nums[right] * nums[right];

        if (a > b) {
            result[i] = a;
            left++;
        } else {
            result[i] = b;
            right--;
        }
    }

    return result;
    }