/*
#include<algorithm>
#include<queue>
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
int getnum_leaf(BiTNode* root) {
    if (root == NULL)return 0;
    if (root->lchild == NULL && root->rchild == NULL)return 1;
    return getnum_leaf(root->lchild) + getnum_leaf(root->rchild);
}
int main() {
    BiTNode* root;
    root = buildTree();
    printf("%d", getnum_leaf(root));
    return 0;
}*/