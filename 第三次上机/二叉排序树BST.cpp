//BST
/*
#include<cstdio>
#include<stdlib.h>
#include<vector>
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
    if (root == NULL)return;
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
            deleteNode(root->l, pre->data);//Íù×óËÑË÷PRE£»
        }
        else {
            node* next = findMIN(root->r);
            root->data = next->data;
            deleteNode(root->r, next->data);
        }//ÏòÓÒËÑË÷NEXT
    }
    else if (root->data > x)deleteNode(root->l, x);
    else deleteNode(root->r, x);
}
void In_Order(node* root) {
    if (root == NULL)return;
    In_Order(root->l);
    printf("%d", root->data);
    In_Order(root->r);
}
void Post_Order(node* root) {
    if (root == NULL)return;
    Post_Order(root->l);
    Post_Order(root->r);
    printf("%d", root->data);
}
int main() {
    int arr[12] = { 1,2,3,4,5, };
    node* root = NULL;
    for (int i = 0; i < 12; i++) {
        insert(root, arr[i]);
    }
    In_Order(root);
    printf("\n");
    Post_Order(root);
    printf("\n");
    deleteNode(root, 78);
    deleteNode(root, 45);
    In_Order(root);
    printf("\n");
    Post_Order(root);
    return 0;
}*/
