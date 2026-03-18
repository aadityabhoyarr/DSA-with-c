/*
 * LeetCode #20 - Valid Parentheses
 * Difficulty: Easy
 *
 * Problem: Given a string s containing just the characters '(', ')', '{',
 * '}', '[' and ']', determine if the input string is valid.
 * An input string is valid if:
 *   1. Open brackets must be closed by the same type of brackets.
 *   2. Open brackets must be closed in the correct order.
 *   3. Every close bracket has a corresponding open bracket of the same type.
 *
 * Example:
 *   Input:  s = "()[]{}"
 *   Output: true
 *
 *   Input:  s = "(]"
 *   Output: false
 *
 * Approach: Stack O(n) - push open brackets, pop and match on close brackets
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int isValid(char *s) {
    int len = strlen(s);
    char *stack = (char *)malloc(len * sizeof(char));
    if (stack == NULL) {
        return 0;
    }
    int top = -1;

    for (int i = 0; i < len; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } else {
            if (top == -1) {
                free(stack);
                return 0;
            }
            char open = stack[top--];
            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '[')) {
                free(stack);
                return 0;
            }
        }
    }

    int result = (top == -1);
    free(stack);
    return result;
}

int main() {
    char s1[] = "()[]{}";
    char s2[] = "(]";
    char s3[] = "([])";

    printf("Input: \"%s\" -> Output: %s\n", s1, isValid(s1) ? "true" : "false");
    printf("Input: \"%s\" -> Output: %s\n", s2, isValid(s2) ? "true" : "false");
    printf("Input: \"%s\" -> Output: %s\n", s3, isValid(s3) ? "true" : "false");

    return 0;
}
