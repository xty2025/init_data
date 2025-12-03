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
}BiTNode,*BiTree;
BiTree buildTree(){
    char c;
    BiTNode *p;
    c = getchar();
    if (c == '0')return NULL;
    p = new(BiTNode);
    p->data = c;
    p->lchild = buildTree();
    p->rchild = buildTree();
    return p;
}
// ÏÈÐò±éÀú: ¸ù×óÓÒ(NLR)
void Order_Pre(BiTree tree) {
    if (tree == NULL) return;
    printf("%d,", tree->data);  // ·ÃÎÊ¸ùÊ÷ÄÚÈÝ
    Order_Pre(tree->lchild); // µÝ¹é±éÀú×ó×ÓÊ÷
    Order_Pre(tree->rchild); // µÝ¹é±éÀúÓÒ×ÓÊ÷
}
// ÖÐÐò±éÀú: ×ó¸ùÓÒ(LNR)
void Order_In(BiTree tree) {
    if (tree == NULL) return;
    Order_In(tree->lchild); // µÝ¹é±éÀú×ó×ÓÊ÷
    printf("%d,", tree->data);  // ·ÃÎÊ¸ùÊ÷ÄÚÈÝ
    Order_In(tree->rchild); // µÝ¹é±éÀúÓÒ×Ó
}
// ºóÐò±éÀú: ×ó¸ùÓÒ(LRN)
void Order_Post(BiTree tree) {
    if (tree == NULL) return;
    Order_Post(tree->lchild); // µÝ¹é±éÀú×ó×ÓÊ÷
    Order_Post(tree->rchild); // µÝ¹é±éÀúÓÒ×ÓÊ÷
    printf("%d,", tree->data);  // ·ÃÎÊ¸ùÊ÷ÄÚÈÝ
}
int treeHeight(BiTree tree) {
    if (tree == NULL)return 0;
    int leftHeight = treeHeight(tree->lchild);
    int rightHeight = treeHeight(tree->rchild);
    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}

// ²ã´Î±éÀú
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
int main() {
    BiTree root = buildTree();
    /*
    printf("Preorder traversal: ");
    Order_Pre(root);
    printf("\n");
    printf("Inorder traversal: ");
    Order_In(root);
    printf("\n");
    printf("Postorder traversal: ");
    Order_Post(root);
    printf("\n");
    printf("Level order traversal: ");
    //Order_level(root);
    //printf("\n");
    int h = treeHeight(root);
    printf("%d", h);
    return 0;
}*/
