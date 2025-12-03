/*
#include <iostream>
#include<queue>
#include <vector>
#include<stack>
using namespace std;
struct BiTNode {
    char data;
    BiTNode* lchild;
    BiTNode* rchild;
};
BiTNode* BiTree_Create(vector<char>nums, int len, int i) {
    if (i >= len || nums[i] == 0) return NULL;
    BiTNode* node = (BiTNode*)malloc(sizeof(BiTNode));
    node->data = nums[i];
    node->lchild = BiTree_Create(nums, len, 2 * i + 1);
    node->rchild = BiTree_Create(nums, len, 2 * i + 2);
    return node;
}
BiTNode* LCA(BiTNode* root, BiTNode* p, BiTNode* q) {
    if (root == NULL || p == root || q == root) { return root; }
    BiTNode* left, * right;
    left = LCA(root->lchild,p,q);
    right = LCA(root->rchild,p,q);
    if (left && right) { return root; }
    return left ? left : right;
}
//返回节点的data值；
int main() {
    vector<char>ch = { 'A','B','C','D','E','F','G' };
    BiTNode*root=BiTree_Create(ch, 7, 0);
    BiTNode* p=root->lchild->rchild, * q=root->lchild->rchild->rchild;
    printf("%c",LCA(root, p, q)->data);
    return 0;
}*/
/*
#include <iostream>
// 定义二叉树节点结构
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ancestor = root;
        while (true) {
            if (p->val < ancestor->val && q->val < ancestor->val) {
                ancestor = ancestor->left;
            }
            else if (p->val > ancestor->val && q->val > ancestor->val) {
                ancestor = ancestor->right;
            }
            else {
                break;
            }
        }
        return ancestor;
    }
};
// 辅助函数：插入节点到二叉搜索树
TreeNode* insert(TreeNode* root, int val) {
    if (root == nullptr) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    }
    else {
        root->right = insert(root->right, val);
    }
    return root;
}
// 辅助函数：查找节点
TreeNode* findNode(TreeNode* root, int val) {
    if (root == nullptr || root->val == val) {
        return root;
    }
    if (val < root->val) {
        return findNode(root->left, val);
    }
    else {
        return findNode(root->right, val);
    }
}
int main() {
    // 构建二叉搜索树
    TreeNode* root = nullptr;
    int values[] = { 6, 2, 8, 0, 4, 7, 9, 3, 5 };
    for (int val : values) {
        root = insert(root, val);
    }
    Solution sol;
    // 查找节点 p 和 q
    TreeNode* p = findNode(root, 2);
    TreeNode* q = findNode(root, 8);
    // 查找最近公共祖先
    TreeNode* ancestor = sol.lowestCommonAncestor(root, p, q);
    if (ancestor != nullptr) {
        std::cout << "节点 " << p->val << " 和节点 " << q->val << " 的最近公共祖先是: " << ancestor->val << std::endl;
    }
    else {
        std::cout << "未找到最近公共祖先。" << std::endl;
    }
    return 0;
}*/
