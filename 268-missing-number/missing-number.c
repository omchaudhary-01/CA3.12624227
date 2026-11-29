int missingNumber(int* nums, int numsSize) {
    int n = numsSize;
    int missing = n * (n + 1) / 2;

    for (int i = 0; i < numsSize; i++) {
        missing -= nums[i];
    }

    return missing;
}