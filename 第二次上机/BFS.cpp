//队列实现
/*
#include <iostream>
#include<queue>
#include <vector>
#include<stack>
using namespace std;
struct BiTNode {
    char data;
    BiTNode* lchild;
    BiTNode* rchild;
};
BiTNode* BiTree_Create(vector<char>nums,int len,int i){
    if (i >= len || nums[i] == 0) return NULL;
    BiTNode* node = (BiTNode*)malloc(sizeof(BiTNode));
    node->data = nums[i];
    node->lchild = BiTree_Create(nums, len, 2 * i + 1);
    node->rchild = BiTree_Create(nums, len, 2 * i + 2);
    return node;
}
void Order_In(BiTNode* tree) {
    if (tree == nullptr) return;
    queue<BiTNode*> q;
    BiTNode* current = tree;
    while (current != nullptr || !q.empty()) {
        while (current != nullptr) {
            queue<BiTNode*> temp;
            temp.push(current);
            while (!q.empty()) {
                temp.push(q.front());
                q.pop();
            }
            q = temp;
            current = current->lchild;
        }
        current = q.front();
        q.pop();
        printf("%c,", current->data);
        current = current->rchild;
    }
}
void PostOrderTraversal(BiTNode* tree) {
    if (tree == nullptr) return;
    queue<BiTNode*> q1, q2;
    q1.push(tree);
    while (!q1.empty()) {
        BiTNode* current = q1.front();
        q1.pop();
        queue<BiTNode*> temp;
        temp.push(current);
        while (!q2.empty()) {
            temp.push(q2.front());
            q2.pop();
        }
        q2 = temp;
        if (current->lchild) q1.push(current->lchild);
        if (current->rchild) q1.push(current->rchild);
    }
    while (!q2.empty()) {
        BiTNode* current = q2.front();
        q2.pop();
        printf("%c,", current->data);
    }
}
int main() {
    vector<char>ch = { 'A','B','C','D','E','F','G','H' };
    BiTNode* root;
    root = BiTree_Create(ch,ch.size(),0);
    Order_In(root);
    PostOrderTraversal(root);
    return 0;
}*/

