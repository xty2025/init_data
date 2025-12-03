/*
#include <stdio.h>
#include <queue>
#include<vector>
using namespace std;
typedef struct node {
    char data;
    node* rchild, * lchild;
} BiTNode, * BiTree;
BiTree buildTree() {
    char c;
    BiTNode* p;
    c = getchar();
    if (c == '0') return NULL;
    p = new BiTNode;
    p->data = c;
    p->lchild = buildTree();
    p->rchild = buildTree();
    return p;
}
BiTree invertTree(BiTree root) {
    if (root == NULL) return NULL;
    BiTree temp = root->lchild;
    root->lchild = root->rchild;
    root->rchild = temp;
    invertTree(root->lchild);
    invertTree(root->rchild);
    return root;
}
void Order_Pre(BiTree tree) {
    if (tree == NULL) return;
    printf("%c,", tree->data);  // ·ÃÎÊ¸ùÊ÷ÄÚÈÝ
    Order_Pre(tree->lchild); // µÝ¹é±éÀú×ó×ÓÊ÷
    Order_Pre(tree->rchild); // µÝ¹é±éÀúÓÒ×ÓÊ÷
}
void Order_In(BiTree tree) {
    if (tree == NULL) return;
    Order_In(tree->lchild); // µÝ¹é±éÀú×ó×ÓÊ÷
    printf("%c,", tree->data);  // ·ÃÎÊ¸ùÊ÷ÄÚÈÝ
    Order_In(tree->rchild); // µÝ¹é±éÀúÓÒ×Ó
}
void Order_Post(BiTree tree) {
    if (tree == NULL) return;
    Order_Post(tree->lchild); // µÝ¹é±éÀú×ó×ÓÊ÷
    Order_Post(tree->rchild); // µÝ¹é±éÀúÓÒ×ÓÊ÷
    printf("%c,", tree->data);  // ·ÃÎÊ¸ùÊ÷ÄÚÈÝ
}
void Order_level(BiTree tree) {
    if (tree == NULL) return;
    queue<BiTNode*> q;
    q.push(tree);
    while (!q.empty()) {
        BiTNode* current = q.front();
        q.pop();
        printf("%c,", current->data);
        if (current->lchild) q.push(current->lchild);
        if (current->rchild) q.push(current->rchild);
    }
}
BiTNode* create(vector<char>pre,vector<char>in,int prel, int prer, int inl, int inr) {
    if (prel > prer)return NULL;
    BiTNode* root = new(BiTNode);
    root->data = pre[prel];
    int k;
    for ( k = inl;k <= inr;k++) {
        if (in[k] == pre[prel])break;
    }
    int numl = k - inl;
    root->lchild = create(pre, in, prel + 1, prel + numl, inl, k - 1);
    root->rchild = create(pre, in, prel + numl + 1, prer, k + 1, inr);
    return root;
}
int main() {
    vector<char>pre = { 'A', 'B', 'D', 'E', 'C', 'F' };
    vector<char>in= { 'D', 'B', 'E', 'A', 'F', 'C' };
    BiTNode *root = create(pre, in, 0, 5, 0, 5);
    Order_Pre(root);
    printf("\n");
    Order_In(root);
    printf("\n");
    Order_Post(root);
    printf("\n");
    Order_level(root);
    printf("\n");
    return 0;
}*/