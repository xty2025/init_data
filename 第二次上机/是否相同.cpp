/*
#include <iostream>
#include <queue>
#include <vector>
#include <stack>
using namespace std;

// 定义二叉树节点结构
struct BiTNode {
    char data;
    BiTNode* lchild;
    BiTNode* rchild;
    // 构造函数
    BiTNode(char val) : data(val), lchild(nullptr), rchild(nullptr) {}
};

// 创建二叉树
BiTNode* BiTree_Create(const vector<char>& nums, int len, int i) {
    if (i >= len || nums[i] == 0) return nullptr;
    BiTNode* node = new BiTNode(nums[i]);
    node->lchild = BiTree_Create(nums, len, 2 * i + 1);
    node->rchild = BiTree_Create(nums, len, 2 * i + 2);
    return node;
}

// 检查两棵二叉树是否相同
bool isSame(BiTNode* p, BiTNode* q) {
    if (p == nullptr && q == nullptr) {
        return true;
    }
    if (p == nullptr || q == nullptr) {
        return false;
    }
    return p->data == q->data && isSame(p->lchild, q->lchild) && isSame(p->rchild, q->rchild);
}

// 释放二叉树内存
void freeTree(BiTNode* root) {
    if (root == nullptr) return;
    freeTree(root->lchild);
    freeTree(root->rchild);
    delete root;
}

int main() {
    // 示例数据
    vector<char> nums1 = { 'A', 'B', 'C', 'D', 'E', 'F', 'G' };
    vector<char> nums2 = { 'A', 'B', 'C', 'D', 'E', 'F', 'G' };
    vector<char> nums3 = { 'X', 'Y', 'Z', 'W', 'U', 'V', 'T' };

    int len1 = nums1.size();
    int len2 = nums2.size();
    int len3 = nums3.size();

    // 创建二叉树
    BiTNode* root1 = BiTree_Create(nums1, len1, 0);
    BiTNode* root2 = BiTree_Create(nums2, len2, 0);
    BiTNode* root3 = BiTree_Create(nums3, len3, 0);

    // 检查两棵树是否相同
    bool result1 = isSame(root1, root2);
    bool result2 = isSame(root1, root3);

    cout << "Tree 1 and Tree 2 are the same: " << (result1 ? "Yes" : "No") << endl;
    cout << "Tree 1 and Tree 3 are the same: " << (result2 ? "Yes" : "No") << endl;

    // 释放内存
    freeTree(root1);
    freeTree(root2);
    freeTree(root3);

    return 0;
}*/