/*
#include <stdio.h>
#include <stdlib.h>
// 定义链表节点结构体
typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;
ListNode* createNode(int val) {
    ListNode* newNode = (ListNode*)malloc(sizeof(ListNode));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}
ListNode* merge1(ListNode* n1, ListNode* n2) {
    ListNode* n3;n3->next = NULL;
    ListNode* temp;
    if (n1 == NULL)return n2;
    if (n2 == NULL)return n1;
    while (n1 != NULL && n2 != NULL) {
        if (n1->val >= n2->val) {
            temp->next = n1;
            n1 = n1->next;
        }
        else if (n1->val < n2->val) {
            temp->next = n2;
            n2 = n2->next;
        }
        if (n1 != NULL)temp->next = n1;
        if (n1 != NULL)temp->next = n2;
    }
    return n3;
}
//递归：
ListNode* merge2(ListNode* n1, ListNode* n2) {
    if (!n1)return n2;
    if (!n2)return n1;
    if (n1->val <= n2->val) {
        n1->next = merge2(n1->next, n2);
        return n1;
    }
    if (n1->val > n2->val) {
        n2->next = merge2(n2->next, n1);
        return n2;
    }
}*/
