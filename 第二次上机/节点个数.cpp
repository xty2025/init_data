/*
#include<stdio.h>
#include<cstdlib>
#include<queue>
#include<vector>
#include<stack>
using namespace std;
typedef struct node {
    char data;
    node* rchild, * lchild;
}BiTNode, * BiTree;
BiTree buildTree() {
    char c;
    BiTNode* p;
    c = getchar();
    if (c == '0')return NULL;
    p = new(BiTNode);
    p->data = c;
    p->lchild = buildTree();
    p->rchild = buildTree();
    return p;
}
void Order_Pre(BiTree tree) {
    if (tree == NULL) return;
    printf("%d,", tree->data);  // ∑√Œ ∏˘ ˜ƒ⁄»›
    Order_Pre(tree->lchild); // µ›πÈ±È¿˙◊Û◊” ˜
    Order_Pre(tree->rchild); // µ›πÈ±È¿˙”“◊” ˜
}
void Order_In(BiTree tree) {
    if (tree == NULL) return;
    Order_In(tree->lchild); // µ›πÈ±È¿˙◊Û◊” ˜
    printf("%d,", tree->data);  // ∑√Œ ∏˘ ˜ƒ⁄»›
    Order_In(tree->rchild); // µ›πÈ±È¿˙”“◊”
}
void Order_Post(BiTree tree) {
    if (tree == NULL) return;
    Order_Post(tree->lchild); // µ›πÈ±È¿˙◊Û◊” ˜
    Order_Post(tree->rchild); // µ›πÈ±È¿˙”“◊” ˜
    printf("%d,", tree->data);  // ∑√Œ ∏˘ ˜ƒ⁄»›
}
int treeHeight(BiTree tree) {
    if (tree == NULL)return 0;
    int leftHeight = treeHeight(tree->lchild);
    int rightHeight = treeHeight(tree->rchild);
    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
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
int getnum1(BiTNode* root) {
    if (root == NULL)return 0;
    if(root->l==NULL&&root->r=NULL)return 1;
    else
        return(1 + getnum1(root->lchild) + getnum1(root->rchild));
}//µ›πÈ’ª
int getnum2(BiTNode * root){
        if (root == NULL) {
            return 0;
        }
        int count = 0;
        queue<BiTNode*> q;
        q.push(root);
        while (!q.empty()) {
            BiTNode* node = q.front();
            q.pop();
            count++;
            if (node->lchild) {
                q.push(node->lchild);
            }
            if (node->rchild) {
                q.push(node->rchild);
            }
        }
        return count;
}//µ›Õ∆
int main(){
    BiTNode* root;
    root = buildTree();
    int num1 = getnum1(root);
    int num2 = getnum2(root);
    printf("%d%d", num1, num2);
    return 0;
}
*/