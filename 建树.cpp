/*#include <stdio.h>
#include <stdlib.h>
typedef struct BiTNode {
    int data;
    struct BiTNode* lchild, * rchild; // 左右孩子指针
} BiTNode, * BiTree;
#define MaxSize 50   // 定义队列中元素的最大个数
typedef struct {
    BiTree data[MaxSize]; // 存放队列元素
    int front, rear;   // 队头和队尾指针 
} SqQueue;
void Queue_Init(SqQueue& Q) {
    Q.rear = Q.front = 0;
}
bool Queue_Empty(SqQueue Q) {
    return Q.front == Q.rear;
}
bool Queue_En(SqQueue& Q, BiTree e) {
    if ((Q.rear + 1) % MaxSize == Q.front) return false; // 队满则报错
    Q.data[Q.rear] = e;
    Q.rear = (Q.rear + 1) % MaxSize; // 队尾指针加 1 取模
    return true;
}
bool Queue_De(SqQueue& Q, BiTree& e) {
    if (Queue_Empty(Q)) return false; // 队空则报错
    e = Q.data[Q.front];
    Q.front = (Q.front + 1) % MaxSize;
    return true;
}
BiTNode* BiTree_Create(char* nums, int len, int i) {
    if (i >= len || nums[i] == 0) return NULL;
    BiTNode* node = (BiTNode*)malloc(sizeof(BiTNode));
    node->data = nums[i];
    node->lchild = BiTree_Create(nums, len, 2 * i + 1);
    node->rchild = BiTree_Create(nums, len, 2 * i + 2);
    return node;
}
// 先序遍历: 根左右(NLR)
void Order_Pre(BiTree tree) {
    if (tree == NULL) return;
    printf("%d,", tree->data);  // 访问根树内容
    Order_Pre(tree->lchild); // 递归遍历左子树
    Order_Pre(tree->rchild); // 递归遍历右子树
}
// 中序遍历: 左根右(LNR)
void Order_In(BiTree tree) {
    if (tree == NULL) return;
    Order_In(tree->lchild); // 递归遍历左子树
    printf("%d,", tree->data);  // 访问根树内容
    Order_In(tree->rchild); // 递归遍历右子
}
// 后序遍历: 左根右(LRN)
void Order_Post(BiTree tree) {
    if (tree == NULL) return;
    Order_Post(tree->lchild); // 递归遍历左子树
    Order_Post(tree->rchild); // 递归遍历右子树
    printf("%d,", tree->data);  // 访问根树内容
}
// 层次遍历
void Order_Level(BiTree tree) {
    SqQueue Q; // 初始化队列
    Queue_Init(Q);
    BiTree p;
    Queue_En(Q, tree); // 根节点入队
    while (!Queue_Empty(Q)) { // 队列不空则继续遍历
        Queue_De(Q, p); // 队头结点出队
        printf("%d,", p->data); // 访问出队结点内容
        if (p->lchild != NULL)
            Queue_En(Q, p->lchild); // 左子树不为空，则左子树根入队
        if (p->rchild != NULL)
            Queue_En(Q, p->rchild); // 右子树不为空，则右子树根入队
    }
}
int main() {
    char nums[11] = { 1, 2, 3, 0, 4, 0, 5, 0, 0, 6, 0 };
    BiTree tree = BiTree_Create(nums, 11, 0);
    printf("先序遍历：");
    Order_Pre(tree);
    printf("\n");
    printf("中序遍历：");
    Order_In(tree);
    printf("\n");
    printf("后序遍历：");
    Order_Post(tree);
    printf("\n");
    // 层次遍历要借助队列实现
    printf("层次遍历: ");
    Order_Level(tree);
    return 0;
}
*/


//BST
/*
#include<cstdio>
#include<stdlib.h>
using namespace std;
struct node {
    int data;
    node* l, * r;
};
node* root = NULL;
node* newnode(int v) {
    node* Node = (node*)malloc(sizeof(*Node));
    Node->data = v;
    Node->l = Node->r = NULL;
    return Node;
}
void search(node* root, int x, int newdata) {
    if (root == NULL);return;
    if (root->data == x)root->data = newdata;
    else if(x<root->data) search(root->l, x, newdata);
    else search(root->r, x, newdata);
}
void insert(node* &root,int x) {
    if (root == NULL) { root = newnode(x);return; }
    if (root->data == x) { return; }
    else if (x<root->data)  insert(root->l, x);
    else insert(root->r, x);
}
node* create(int data[], int n) {
    node* root = NULL;
    for (int i = 0;i < n;i++) {
        insert(root, data[i]);
    }
    return root;
}
node* findMAX(node* root) {
    while (root->r != NULL)root = root->r;
    return root;
}
node* findMIN(node* root) {
    while (root->l != NULL)root = root->l;
    return root;
}
void deleteNode(node*& root, int x) {
    if (root == NULL)return;
    if (root->data == x) {
        if (root->l == NULL && root->r == NULL)root = NULL;
        else if (root->l != NULL) {
            node* pre = findMAX(root->l);
            root->data = pre->data;
            deleteNode(root->l, pre->data);//往左搜索PRE；
        }
        else {
            node* next = findMIN(root->r);
            root->data = next->data;
            deleteNode(root->r, next->data);
        }
    }
    else if (root->data > x)deleteNode(root->l, x);
    else deleteNode(root->r, x);
}
*/

//静态写法
/*
const int M=200;
struct node {
    int data;
    int l, r;
}Node[M];
int index = 0;
int newnode(int v) {
    Node[index].data = v;
    Node[index].r = Node[index].l = -1;
    return index++;
}
void search(int root, int x, int ndata) {
    if (root == -1)return;
    if (Node[root].data == x)Node[root].data = ndata;
    search(Node[root].l, x, ndata);
    search(Node[root].r, x, ndata);
}
void insert(int& root, int x) {
    insert(Node[root].l, x);
    insert(Node[root].r, x);
}
//先根
struct node{int data;int child[maxn];}Node[maxn];
void PREorder(int root){
printf("%d", Node[root].data);
for (int i = 0;i < Node[root].child.size();i++)
            PREorder(Node[root], child[i]);
}
*/

//AVLtreenode
/*
#include <stdio.h>
#include <stdlib.h>
typedef struct TreeNode {
    struct TreeNode* lchild;
    struct TreeNode* rchild;
    int data;
    int height; // 新增一个高度字段
} TreeNode;
int height(TreeNode* node) {
    if (node == NULL)
        return -1;
    return node->height;
}
// 更新节点的高度
void updateHeight(TreeNode* node) {
    // 计算左子树的高度
    int leftHeight = height(node->lchild);
    // 计算右子树的高度
    int rightHeight = height(node->rchild);
    // 将节点的高度设置为左右子树中较大的高度加1
    // 这样可以确保节点的高度是其子树高度的最大值加1
    node->height = (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}
// 获取节点的平衡因子
int getBalanceFactor(TreeNode* node) {
    if (node == NULL)
        return 0;
    return height(node->lchild) - height(node->rchild);
}
// 单旋转 - LL平衡旋转（右单旋转）
TreeNode* LL(TreeNode* node) {
    TreeNode* newRoot = node->lchild;
    node->lchild = newRoot->rchild;
    newRoot->rchild = node;
    updateHeight(node);
    updateHeight(newRoot);
    return newRoot;
}
// 单旋转 - RR平衡旋转（左单旋转）
TreeNode* RR(TreeNode* node) {
    TreeNode* newRoot = node->rchild;
    node->rchild = newRoot->lchild;
    newRoot->lchild = node;
    updateHeight(node);
    updateHeight(newRoot);
    return newRoot;
}
TreeNode* insert(TreeNode* root, int data) {
    // 如果树为空，创建一个新节点并返回
    if (root == NULL) {
        TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
        newNode->data = data;
        newNode->lchild = NULL;
        newNode->rchild = NULL;
        newNode->height = 0;
        return newNode;
    }
    // 如果要插入的数据小于当前节点的数据，插入到左子树中
    if (data < root->data)
        root->lchild = insert(root->lchild, data);
    // 如果要插入的数据大于当前节点的数据，插入到右子树中
    else if (data > root->data)
        root->rchild = insert(root->rchild, data);
    else
        return root; // 已存在相同值的节点，不插入
   // 更新节点高度
    updateHeight(root);
    // 获取平衡因子
    int balance = getBalanceFactor(root);
    // 平衡因子 大于 0 则是左孩子，小于 0 则是右孩子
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
void preorderTraversal(TreeNode* root) {
    if (root == NULL)
        return;
    printf("%d ", root->data);
    preorderTraversal(root->lchild);
    preorderTraversal(root->rchild);
}
void inorderTraversal(TreeNode* root) {
    if (root == NULL)
        return;
    inorderTraversal(root->lchild);
    printf("%d ", root->data);
    inorderTraversal(root->rchild);
}
int main() {
    int arr[6] = { 15, 3, 7, 10, 9, 8 };
    TreeNode* root = NULL;
    for (int i = 0; i < 6; i++) {
        root = insert(root, arr[i]);
    }
    printf("中序遍历结果：");
    inorderTraversal(root);
    printf("\n");
    printf("前序遍历结果：");
    preorderTraversal(root);
    return 0;
}
*/








