/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
#include <stdlib.h>
int* nextLargerNodes(struct ListNode* head, int* returnSize) {
    int n = 0;
    struct ListNode* curr = head;
    while (curr != NULL) {
        n++;
        curr = curr->next;
    }
    *returnSize = n;
    int* vals = (int*)malloc(n * sizeof(int));
    int* res = (int*)calloc(n, sizeof(int));
    int* stack = (int*)malloc(n * sizeof(int));
    int top = -1;

    curr = head;
    for (int i = 0; i < n; i++) {
        vals[i] = curr->val;
        curr = curr->next;
    }
    for (int i = 0; i < n; i++) {
        while (top >= 0 && vals[i] > vals[stack[top]]) {
            res[stack[top--]] = vals[i];
        }
        stack[++top] = i;
    }
    free(vals);
    free(stack);
    return res;
}