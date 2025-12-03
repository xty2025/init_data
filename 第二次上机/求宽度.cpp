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
    BiTNode* temp = root->lchild;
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
    printf("%c,", tree->data);  // 访问根树内容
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
int getWidth(BiTNode *root){
    int width = 0;int maxwidth=0;
    if (root == NULL)return 0;
    queue<BiTNode*>q;
    q.push(root);
    while (!q.empty()) {
        int level_size = q.size();
        if (q.size() > maxwidth)maxwidth = q.size();
        for (int i = 0;i < level_size;i++) {
            BiTNode* temp = q.front();
            q.pop();
            if (temp->lchild != NULL)q.push(temp->lchild);
            if (temp->rchild != NULL)q.push(temp->rchild);
        }
    }
    return maxwidth;
}
int main() {
    BiTNode* root;
    root = buildTree();
    Order_Pre(root);
    Order_In(root);
    Order_Post(root);
    Order_level(root);
    int wid = getWidth(root);
    printf("%d", wid);
    return 0;
}*/

