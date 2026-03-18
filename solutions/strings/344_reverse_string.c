/*
 * LeetCode #344 - Reverse String
 * Difficulty: Easy
 *
 * Problem: Write a function that reverses a string. The input string is given
 * as an array of characters s. Modify the array in-place with O(1) extra memory.
 *
 * Example:
 *   Input:  s = ['h','e','l','l','o']
 *   Output: ['o','l','l','e','h']
 *
 * Approach: Two-pointer O(n) - swap characters from both ends moving inward
 */

#include <stdio.h>

void reverseString(char *s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main() {
    char s[] = {'h', 'e', 'l', 'l', 'o'};
    int sSize = 5;

    printf("Input:  ");
    for (int i = 0; i < sSize; i++) printf("%c", s[i]);
    printf("\n");

    reverseString(s, sSize);

    printf("Output: ");
    for (int i = 0; i < sSize; i++) printf("%c", s[i]);
    printf("\n");

    return 0;
}
