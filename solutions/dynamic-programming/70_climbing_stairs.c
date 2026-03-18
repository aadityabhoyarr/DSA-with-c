/*
 * LeetCode #70 - Climbing Stairs
 * Difficulty: Easy
 *
 * Problem: You are climbing a staircase. It takes n steps to reach the top.
 * Each time you can either climb 1 or 2 steps. In how many distinct ways
 * can you climb to the top?
 *
 * Example:
 *   Input:  n = 2
 *   Output: 2  (1 step + 1 step | 2 steps)
 *
 *   Input:  n = 3
 *   Output: 3  (1+1+1 | 1+2 | 2+1)
 *
 * Approach: Dynamic Programming O(n) - each step = sum of ways to reach
 *           previous two steps (Fibonacci pattern)
 */

#include <stdio.h>

int climbStairs(int n) {
    if (n <= 2) {
        return n;
    }

    int prev2 = 1;
    int prev1 = 2;

    for (int i = 3; i <= n; i++) {
        int current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }

    return prev1;
}

int main() {
    printf("n = 1 -> %d ways\n", climbStairs(1));
    printf("n = 2 -> %d ways\n", climbStairs(2));
    printf("n = 3 -> %d ways\n", climbStairs(3));
    printf("n = 5 -> %d ways\n", climbStairs(5));
    printf("n = 10 -> %d ways\n", climbStairs(10));

    return 0;
}
