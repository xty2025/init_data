/*#include<iostream>
#include<vector>
using namespace std;
struct BSTNode {
	int data;
	BSTNode* lchild;
	BSTNode* rchild;
};
BSTNode* newnode(int x) {
	BSTNode* node = new BSTNode;
	node->data = x;
	node->lchild = NULL;
	node->rchild = NULL;
}
void insert(BSTNode*& root, int x) {
	if (root == NULL) { root = newnode(x);return; }
	if (root->data == x)return;
	else if (root->data < x)insert(root->lchild, x);
	else insert(root->rchild, x);
}
BSTNode* create(int data[], int n) {
	BSTNode* root = NULL;
	for (int i = 0;i < n;i++) {
		insert(root, data[i]);
	}
	return root;
}
void PRE_ORDER(BSTNode* root, vector<int>& result) {
	if (root == NULL)return;
	result.push_back(root->lchild);

}*/
/*
#include<iostream>
#include<vector>
using namespace std;
struct BSTNode {
    int data;
    BSTNode* lchild;
    BSTNode* rchild;
};
BSTNode* newnode(int x) {
    BSTNode* node = new BSTNode;
    node->data = x;
    node->lchild = NULL;
    node->rchild = NULL;
    return node;
}
void insert(BSTNode*& root, int x) {
    if (root == NULL) {
        root = newnode(x);
        return;
    }
    if (root->data == x) return;
    else if (root->data > x) insert(root->lchild, x);
    else insert(root->rchild, x);
}
BSTNode* create(int data[], int n) {
    BSTNode* root = NULL;
    for (int i = 0; i < n; i++) {
        insert(root, data[i]);
    }
    return root;
}
void in(BSTNode* root, vector<int>& result) {
    if (root == NULL) return;
    in(root->lchild, result);
    result.push_back(root->data);
    in(root->rchild, result);
}
vector<int> optimalQuickSortSequence(const vector<int>& inorder) {
    if (inorder.size() <= 1) {
        return inorder;
    }
    int mid = inorder.size() / 2;
    int pivot = inorder[mid];
    vector<int> left(inorder.begin(), inorder.begin() + mid);
    vector<int> right(inorder.begin() + mid + 1, inorder.end());
    vector<int> sortedLeft = optimalQuickSortSequence(left);
    vector<int> sortedRight = optimalQuickSortSequence(right);
    vector<int> result;
    result.push_back(pivot);
    result.insert(result.end(), sortedLeft.begin(), sortedLeft.end());
    result.insert(result.end(), sortedRight.begin(), sortedRight.end());
    return result;
}
void freeTree(BSTNode* root) {
    if (root == NULL) return;
    freeTree(root->lchild);
    freeTree(root->rchild);
    delete root;
}
int main() {
    int data[31] = {0};
    for (int i = 0;i <31;i++)data[i] = i+1;
    BSTNode* root = create(data, 31);
    vector<int> inorder;
    in(root, inorder);
    vector<int> optimalSequence = optimalQuickSortSequence(inorder);
    for (int num : optimalSequence) {
        cout << num<<" ";
    }
    cout << endl;
    freeTree(root);
    return 0;
}*/
