/*
* 判断是不是子树：
bool isSubtree(TreeNode* root, TreeNode* subRoot) {
    if (!root) return false;
    return isSameTree(root, subRoot) ||
        isSubtree(root->left, subRoot) ||
        isSubtree(root->right, subRoot);
}

bool isSameTree(TreeNode* p, TreeNode* q) {
    if (!p && !q) return true;
    if (!p || !q || p->val != q->val) return false;
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}*/


/*合并
TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
    if (!root1) return root2;
    if (!root2) return root1;
    root1->val += root2->val;
    root1->left = mergeTrees(root1->left, root2->left);
    root1->right = mergeTrees(root1->right, root2->right);
    return root1;
}*/


/*最大路径和
int maxSum = INT_MIN;
int maxPathSum(TreeNode* root) {
    maxGain(root);
    return maxSum;
}

int maxGain(TreeNode* node) {
    if (!node) return 0;
    int left = max(0, maxGain(node->left));    // 舍弃负值
    int right = max(0, maxGain(node->right));  // 舍弃负值
    maxSum = max(maxSum, node->val + left + right);  // 更新全局最大值
    return node->val + max(left, right);  // 返回单边最大路径和
}
*/


/*二叉树直径
int diameter = 0;
int diameterOfBinaryTree(TreeNode* root) {
    depth(root);
    return diameter;
}

int depth(TreeNode* node) {
    if (!node) return 0;
    int left = depth(node->left);
    int right = depth(node->right);
    diameter = max(diameter, left + right);  // 更新直径
    return max(left, right) + 1;  // 返回深度
}*/


/*最长交叉路径和
每次递归的是当前长度加一和下一级的交错节点。
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
private:
    int maxLen = 0;
    // 返回数组：[向左的最长交错路径, 向右的最长交错路径]
    vector<int> dfs(TreeNode* node) {
        if (!node) return {-1, -1};  // 空节点返回[-1, -1]
        vector<int> left = dfs(node->left);
        vector<int> right = dfs(node->right);
        // 当前节点向左的交错路径 = 右子树向右的路径长度 + 1
        int currLeft = right[1] + 1;
        // 当前节点向右的交错路径 = 左子树向左的路径长度 + 1
        int currRight = left[0] + 1;
        // 更新全局最大值
        maxLen = max(maxLen, max(currLeft, currRight));
        return {currLeft, currRight};
    }
public:
    int longestZigZag(TreeNode* root) {
        dfs(root);
        return maxLen;
    }
};*/

/*
//路径之和是否等于给定值。
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (!root) return false;

        // 当前节点是叶子节点，检查剩余目标和是否等于当前节点值
        if (!root->left && !root->right) {
            return targetSum == root->val;
        }

        // 递归检查左子树或右子树
        return hasPathSum(root->left, targetSum - root->val) ||
               hasPathSum(root->right, targetSum - root->val);
    }
};*/


//lc863
/*
找距离target距离为K的所有节点：
1.遍历一遍，找到当前的结点target，并用布尔值存储路径。
2.第二次遍历：
如果在路径上：按路径找左右子树；
之后再处理对称的子树：代码部分上面i==(0)?node->l:node->r;对称子树相反即i==(0)?node->r:node->l;
之后处理不在路径上的，正常递归左右子树；

#include <vector>
using namespace std;

class Solution {
private:
    vector<int> result;
    vector<TreeNode*> path;     // 存储从根到target的路径
    vector<int> directions;     // 存储路径上每个节点的方向（0=左，1=右）
    // 第一次递归：找到target并记录路径
    bool findPath(TreeNode* node, TreeNode* target) {
        if (!node) return false;
        if (node == target) {
            path.push_back(node);
            return true;
            }
        // 尝试左子树
        path.push_back(node);
        directions.push_back(0);
        if (findPath(node->left, target)) return true;
        path.pop_back();  
        directions.pop_back();
        // 尝试右子树
        directions.push_back(1);
        if (findPath(node->right, target)) return true;
        path.pop_back();
        directions.pop_back();

        return false;
    }
   // 第二次递归：计算每个节点到target的距离，并收集结果
    void dfs(TreeNode* node, TreeNode* parent, int currDist, int pathIndex, int K) {
        if (!node) return;
        // 当前节点是否在路径上
        bool onPath = pathIndex < path.size() && node == path[pathIndex];
        if (onPath) {
            // 路径上的节点，根据记录的方向移动
            int dir = directions[pathIndex];
            TreeNode* child = (dir == 0) ? node->left : node->right;
            // 递归处理子树
            if (child != parent) {  // 避免重复访问父节点
                dfs(child, node, currDist + 1, pathIndex + 1, K);
            }
            // 处理对称子树（未在路径中的分支）
            child = (dir == 0) ? node->right : node->left;
            if (child != parent) {  // 避免重复访问父节点
                dfs(child, node, 1, 0, K);
            }
        } else {
            // 非路径上的节点，正常递归左右子树
            if (node->left != parent) {
                dfs(node->left, node, currDist + 1, pathIndex, K);
            }
            if (node->right != parent) {
                dfs(node->right, node, currDist + 1, pathIndex, K);
            }
        }
        // 收集距离为K的节点
        if (currDist == K) {
            result.push_back(node->val);
        }
    }
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int K) {
        // 步骤1：找到从根到target的路径
        if (!findPath(root, target)) return {};
        // 步骤2：从根节点开始递归计算距离
        dfs(root, nullptr, 0, 0, K);
        return result;
    }
};
*/