/*
 * LeetCode #704 - Binary Search
 * Difficulty: Easy
 *
 * Problem: Given an array of integers nums which is sorted in ascending order,
 * and an integer target, write a function to search target in nums.
 * If target exists, return its index. Otherwise, return -1.
 *
 * Example:
 *   Input:  nums = [-1,0,3,5,9,12], target = 9
 *   Output: 4
 *
 *   Input:  nums = [-1,0,3,5,9,12], target = 2
 *   Output: -1
 *
 * Approach: Binary Search O(log n) - divide and conquer on sorted array
 */

#include <stdio.h>

int search(int *nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return -1;
}

int main() {
    int nums[] = {-1, 0, 3, 5, 9, 12};
    int numsSize = 6;

    printf("Search 9  -> Index: %d\n", search(nums, numsSize, 9));
    printf("Search 2  -> Index: %d\n", search(nums, numsSize, 2));
    printf("Search -1 -> Index: %d\n", search(nums, numsSize, -1));

    return 0;
}
