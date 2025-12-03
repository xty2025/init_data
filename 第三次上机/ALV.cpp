//AVL
/*
#include <stdio.h>
#include <stdlib.h>
typedef struct TreeNode {
    struct TreeNode* lchild;
    struct TreeNode* rchild;
    int data;
    int height;
} TreeNode;
int height(TreeNode* node) {
    if (node == NULL)
        return -1;
    return node->height;
}
void updateHeight(TreeNode* node) {
    int leftHeight = height(node->lchild);
    int rightHeight = height(node->rchild);
    node->height = (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}
int getBalanceFactor(TreeNode* node) {
    if (node == NULL)
        return 0;
    return height(node->lchild) - height(node->rchild);
}
// LL
TreeNode* LL(TreeNode* node) {
    TreeNode* newRoot = node->lchild;
    node->lchild = newRoot->rchild;
    newRoot->rchild = node;
    updateHeight(node);
    updateHeight(newRoot);
    return newRoot;
}
//RR
TreeNode* RR(TreeNode* node) {
    TreeNode* newRoot = node->rchild;
    node->rchild = newRoot->lchild;
    newRoot->lchild = node;
    updateHeight(node);
    updateHeight(newRoot);
    return newRoot;
}
TreeNode* insert(TreeNode* root, int data) {
    if (root == NULL) {
        TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
        newNode->data = data;
        newNode->lchild = NULL;
        newNode->rchild = NULL;
        newNode->height = 0;
        return newNode;
    }
    if (data < root->data)
        root->lchild = insert(root->lchild, data);
    else if (data > root->data)
        root->rchild = insert(root->rchild, data);
    else
        return root; 
    updateHeight(root);
    int balance = getBalanceFactor(root);
    // 插入的数据在左孩子的左子树 LL
    if (balance > 1 && data < root->lchild->data)
        return LL(root);
    // 插入的数据在右孩子的右子树 RR
    if (balance < -1 && data > root->rchild->data)
        return RR(root);
    // 插入的数据在左孩子的右子树 LR
    if (balance > 1 && data > root->lchild->data) {
        root->lchild = RR(root->lchild);
        return LL(root);
    }
    // 插入的数据在右孩子的左子树 RL
    if (balance < -1 && data < root->rchild->data) {
        root->rchild = LL(root->rchild);
        return RR(root);
    }
    return root;
}
void In_Order(TreeNode* root) {
    if (root == NULL) return;
    In_Order(root->lchild);
    printf("%d ", root->data);
    In_Order(root->rchild);
}
void Post_Order(TreeNode* root) {
    if (root == NULL) return;
    Post_Order(root->lchild);
    Post_Order(root->rchild);
    printf("%d ", root->data);
}
void Level_Order(TreeNode* root) {
    if (root == NULL) return;
    TreeNode** queue = (TreeNode**)malloc(100 * sizeof(TreeNode*));
    int front = 0, rear = 0;
    queue[rear++] = root;
    while (front < rear) {
        TreeNode* current = queue[front++];
        printf("%d ", current->data);
        if (current->lchild != NULL)
            queue[rear++] = current->lchild;
        if (current->rchild != NULL)
            queue[rear++] = current->rchild;
    }

    free(queue);
}
bool isAVL(TreeNode* root) {
    if (root == NULL) return true;
    int leftH = height(root->lchild);
    int rightH = height(root->rchild);
    if (abs(leftH - rightH) > 1) return false;
    return isAVL(root->lchild) && isAVL(root->rchild);
}
int main() {
    int arr2[12] = { 5, 4, 8, 1, 9, 7, 6, 2, 12, 11, 10, 3 };
    TreeNode* root2 = NULL;
    for (int i = 0; i < 12; i++) {
        root2 = insert(root2, arr2[i]);
    }
    printf("中序遍历结果: ");
    In_Order(root2);
    printf("\n");
    printf("后序遍历结果: ");
    Post_Order(root2);
    printf("\n");
    printf("层次遍历结果: ");
    Level_Order(root2);
    printf("\n");
    int ans = isAVL(root2);
    printf("是否为AVL树: %s\n", ans ? "是" : "否");
    return 0;
}*/