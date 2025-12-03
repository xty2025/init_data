/*
【题号：JD - 03】稀疏矩阵的存储如何节省空间，能否随机存取，如果借助辅助向量实现快速查询。设稀疏矩阵总行数为M ，总列数为N，非零元素个数为K，请问快速查询一个元素的时间和空间复杂度是多少？
答案：三元组法，不能随机存取，时间复杂度O（[K / M]）、O（[K / 2M]）或O（log[K / M]）都可以（因为K / M很小，二分查找与顺序查找差别不大），空间复杂度O(M)或O(2M)都可以
*/

/*
#include <iostream>
#include <vector>
using namespace std;
// 定义树节点
struct TreeNode {
    int val;
    vector<TreeNode*> children;
    TreeNode(int x) : val(x) {}
};

// dp数组，0表示最小绿色节点数，1表示最大绿色节点数，第二维0表示当前节点染绿色，1表示当前节点不染绿色
vector<vector<int>> dp;
// 递归函数，处理子树的dp值
void dfs(TreeNode* node) {
    if (node->children.size() == 0) {
        // 叶子节点，染绿色时绿色节点数为1，不染绿色时为0
        dp[node->val][0] = 1;
        dp[node->val][1] = 0;
        return;
    }
    if (node->children.size() == 1) {
        TreeNode* child = node->children[0];
        dfs(child);
        // 当前节点染绿色，子节点不染绿色
        dp[node->val][0] = dp[child->val][1] + 1;
        // 当前节点不染绿色，取子节点染绿色和不染绿色的最大/最小值
        dp[node->val][1] = max(dp[child->val][0], dp[child->val][1]);
        return;
    }
    TreeNode* child1 = node->children[0];
    TreeNode* child2 = node->children[1];
    dfs(child1);
    dfs(child2);
    // 当前节点染绿色，两个子节点都不染绿色
    dp[node->val][0] = dp[child1->val][1] + dp[child2->val][1] + 1;
    // 当前节点不染绿色，取两种不同子节点染色情况的最大/最小值
    dp[node->val][1] = max(dp[child1->val][0] + dp[child2->val][1], dp[child1->val][1] + dp[child2->val][0]);
}

int main() {
    // 假设已经有树，这里简单构建一个示例树
    TreeNode* root = new TreeNode(1);
    TreeNode* node2 = new TreeNode(2);
    TreeNode* node3 = new TreeNode(3);
    TreeNode* node4 = new TreeNode(4);
    TreeNode* node5 = new TreeNode(5);
    root->children.push_back(node2);
    root->children.push_back(node3);
    node2->children.push_back(node4);
    node3->children.push_back(node5);

    int n = 5;  // 节点数量
    dp.assign(n + 1, vector<int>(2, 0));

    dfs(root);

    // 根节点可以染绿色或不染绿色，取最大/最小值作为答案
    int maxGreen = max(dp[root->val][0], dp[root->val][1]);
    int minGreen = min(dp[root->val][0], dp[root->val][1]);

    cout << maxGreen << " " << minGreen << endl;

    // 释放内存
    // 这里简单释放构建的树节点内存，可根据实际情况调整
    delete root;
    delete node2;
    delete node3;
    delete node4;
    delete node5;

    return 0;
}*/


