/*
#include <stdio.h>
#include <queue>
#include<vector>
#include<algorithm>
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
    printf("%c,", tree->data);  // 访问根树内容
    Order_Pre(tree->lchild); // 递归遍历左子树
    Order_Pre(tree->rchild); // 递归遍历右子树
}
void Order_In(BiTree tree) {
    if (tree == NULL) return;
    Order_In(tree->lchild); // 递归遍历左子树
    printf("%c,", tree->data);// 访问根树内容
    Order_In(tree->rchild); // 递归遍历右子
}
void Order_Post(BiTree tree) {
    if (tree == NULL) return;
    Order_Post(tree->lchild); // 递归遍历左子树
    Order_Post(tree->rchild); // 递归遍历右子树
    printf("%c,", tree->data);  // 访问根树内容
}
void Order_level(BiTree tree) {
    if (tree == NULL) return;
    std::queue<BiTNode*> q;
    q.push(tree);
    while (!q.empty()) {
        BiTNode* current = q.front();
        q.pop();
        printf("%c,", current->data);
        if (current->lchild) q.push(current->lchild);
        if (current->rchild) q.push(current->rchild);
    }
}
int getnumK(BiTree root, int k) {
    if (root == NULL || k <= 0) return 0;
    if (k == 1) return 1;
    queue<BiTNode*> q;
    q.push(root);
    int level = 1;
    while (!q.empty()) {
        int levelSize = q.size();
        if (level == k) {
            return levelSize;
        }
        for (int i = 0; i < levelSize; i++) {
            BiTNode* node = q.front();
            q.pop();
            if (node->lchild) q.push(node->lchild);
            if (node->rchild) q.push(node->rchild);
        }//把下一层的全部入队
        level++;
    }
    return 0;
}//递推
//递归栈
int getnumK2(BiTNode* root, int k) {
    if (root == NULL)return 0;
    if (k <= 0)return 0;
    if (k == 1)return 1;
    return getnumK2(root->lchild, k - 1) + getnumK2(root->rchild, k - 1);
}
int main() {
    BiTNode* root;
    root = buildTree();
    printf("%d", getnumK(root,2));
    printf("%d", getnumK2(root,3));
    return 0;
}
*/