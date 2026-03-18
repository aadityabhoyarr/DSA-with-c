/*
 * LeetCode #1 - Two Sum
 * Difficulty: Easy
 *
 * Problem: Given an array of integers nums and an integer target, return
 * indices of the two numbers such that they add up to target.
 * You may assume that each input would have exactly one solution, and
 * you may not use the same element twice.
 *
 * Example:
 *   Input:  nums = [2,7,11,15], target = 9
 *   Output: [0,1]
 *
 * Approach: Brute force O(n^2) - check every pair
 */

#include <stdio.h>
#include <stdlib.h>

/* Assumes exactly one valid solution exists, as guaranteed by the problem. */
int *twoSum(int *nums, int numsSize, int target, int *returnSize) {
    int *result = (int *)malloc(2 * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }
    *returnSize = 2;

    for (int i = 0; i < numsSize - 1; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                return result;
            }
        }
    }

    return result;
}

int main() {
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int numsSize = 4;
    int returnSize;

    int *result = twoSum(nums, numsSize, target, &returnSize);
    printf("Output: [%d, %d]\n", result[0], result[1]);

    free(result);
    return 0;
}
