/*
 * LeetCode #21 - Merge Two Sorted Lists
 * Difficulty: Easy
 *
 * Problem: You are given the heads of two sorted linked lists list1 and list2.
 * Merge the two lists into one sorted list. The list should be made by
 * splicing together the nodes of the first two lists.
 * Return the head of the merged linked list.
 *
 * Example:
 *   Input:  list1 = [1,2,4], list2 = [1,3,4]
 *   Output: [1,1,2,3,4,4]
 *
 * Approach: Iterative O(n+m) - compare nodes one by one and link the smaller one
 */

#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode *mergeTwoLists(struct ListNode *list1, struct ListNode *list2) {
    struct ListNode dummy;
    struct ListNode *current = &dummy;
    dummy.next = NULL;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            current->next = list1;
            list1 = list1->next;
        } else {
            current->next = list2;
            list2 = list2->next;
        }
        current = current->next;
    }

    current->next = (list1 != NULL) ? list1 : list2;

    return dummy.next;
}

struct ListNode *createNode(int val) {
    struct ListNode *node = (struct ListNode *)malloc(sizeof(struct ListNode));
    if (node == NULL) {
        return NULL;
    }
    node->val = val;
    node->next = NULL;
    return node;
}

void printList(struct ListNode *head) {
    while (head != NULL) {
        printf("%d", head->val);
        if (head->next != NULL) printf(" -> ");
        head = head->next;
    }
    printf("\n");
}

void freeList(struct ListNode *head) {
    while (head != NULL) {
        struct ListNode *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    /* Build list1: 1 -> 2 -> 4 */
    struct ListNode *list1 = createNode(1);
    list1->next = createNode(2);
    list1->next->next = createNode(4);

    /* Build list2: 1 -> 3 -> 4 */
    struct ListNode *list2 = createNode(1);
    list2->next = createNode(3);
    list2->next->next = createNode(4);

    printf("list1: ");
    printList(list1);
    printf("list2: ");
    printList(list2);

    struct ListNode *merged = mergeTwoLists(list1, list2);
    printf("Merged: ");
    printList(merged);

    freeList(merged);
    return 0;
}
