/*
 * LeetCode #53 - Maximum Subarray
 * Difficulty: Medium
 *
 * Problem: Given an integer array nums, find the subarray with the largest
 * sum, and return its sum.
 *
 * Example:
 *   Input:  nums = [-2,1,-3,4,-1,2,1,-5,4]
 *   Output: 6  (subarray [4,-1,2,1])
 *
 * Approach: Kadane's Algorithm O(n) - track current sum and max sum
 */

#include <stdio.h>

int maxSubArray(int *nums, int numsSize) {
    int maxSum = nums[0];
    int currentSum = nums[0];

    for (int i = 1; i < numsSize; i++) {
        if (currentSum < 0) {
            currentSum = nums[i];
        } else {
            currentSum += nums[i];
        }

        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }

    return maxSum;
}

int main() {
    int nums[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int numsSize = 9;

    int result = maxSubArray(nums, numsSize);
    printf("Output: %d\n", result);

    return 0;
}
