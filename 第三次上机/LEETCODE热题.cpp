//1.找覆盖（x，y）的数量；
/*时间复杂度：排序的时间复杂度为 
O(nlogn)
，遍历会议列表并操作堆的时间复杂度为 
O(nlogn)
，所以总的时间复杂度为 
O(nlogn)
，其中 
n
 是会议的数量。
 */


/*
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
class Solution {
public:
    int minMeetingRooms(vector<vector<int>>& intervals) {
        if (intervals.empty()) return 0;

        // 按会议开始时间排序
        sort(intervals.begin(), intervals.end(), [](const auto& a, const auto& b) {
            return a[0] < b[0];
            });

        // 最小堆，存储会议结束时间
        priority_queue<int, vector<int>, greater<int>> minHeap;
        minHeap.push(intervals[0][1]);

        for (int i = 1; i < intervals.size(); ++i) {
            // 如果最早结束的会议已结束，则可以复用会议室
            if (minHeap.top() <= intervals[i][0]) {
                minHeap.pop();
            }
            // 添加当前会议的结束时间
            minHeap.push(intervals[i][1]);
        }

        return minHeap.size();
    }
};
*/


//递归：
//链表22交换：
/*
#include <iostream>
using namespace std;
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if (!head || !head->next) return head;

        ListNode* newHead = head->next;
        head->next = swapPairs(newHead->next);
        newHead->next = head;

        return newHead;
    }
};*/

//K个一组翻转
/*
#include <iostream>
using namespace std;
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head) return nullptr;
        // 检查剩余节点是否有k个
        ListNode* cursor = head;
        for (int i = 0; i < k; i++) {
            if (!cursor) return head; // 不足k个，直接返回
            cursor = cursor->next;
        }
        // 翻转当前k个节点
        ListNode* prev = nullptr;
        ListNode* curr = head;
        for (int i = 0; i < k; i++) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        // 递归处理后续节点并连接
        head->next = reverseKGroup(curr, k);
        return prev;
    }
};*/
//二叉树直径：左右的最大长度。
//二叉树最大路径和：相比上面记录的是每个节点的值，而非路径数目，只需要递归左右权值即可
/*
#include <algorithm>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution {
private:
    int maxSum = INT_MIN; // 初始化为最小整数，确保能处理负数情况

    // 计算以node为起点的最大路径贡献值，并更新全局最大路径和
    int dfs(TreeNode* node) {
        if (!node) return 0;

        // 递归计算左右子树的贡献值，若为负则舍弃
        int leftGain = max(dfs(node->left), 0);
        int rightGain = max(dfs(node->right), 0);

        // 当前节点作为转折点的最大路径和
        int currentPathSum = node->val + leftGain + rightGain;

        // 更新全局最大值
        maxSum = max(maxSum, currentPathSum);

        // 返回以当前节点为起点的最大贡献值（选择左右子树中较大的一个）
        return node->val + max(leftGain, rightGain);
    }

public:
    int maxPathSum(TreeNode* root) {
        dfs(root);
        return maxSum;
    }
};*/


//最小栈：
/*双栈法： 使用两个栈，一个存储数据，另一个同步存储当前最小值。
同步更新： 每次压栈时，将当前最小值压入辅助栈；每次弹栈时，同步弹出辅助栈的栈顶元素。
常数时间操作： 辅助栈的栈顶始终为当前数据栈的最小值，直接访问即可。
if (minStack.empty() || x <= minStack.top()) {
    minStack.push(x); // x 是新的最小值，压入辅助栈
} else {
    minStack.push(minStack.top()); // 否则重复压入当前最小值
}
反复压栈当前最小以和数据站保持同步*/



//最长递增序列
/*#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        if (nums.empty()) return 0;
        
        vector<int> dp(nums.size(), 1);  // 初始值为1，因为每个元素自身是一个子序列
        
        for (int i = 0; i < nums.size(); ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[j] < nums[i]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }
        }
        
        return *max_element(dp.begin(), dp.end());
    }
};*/


//下一个排序-字典序
/*
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        // 步骤1：从后向前查找第一个降序点
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }

        if (i >= 0) {
            // 步骤2：从后向前查找第一个大于nums[i]的元素
            int j = n - 1;
            while (j > i && nums[j] <= nums[i]) {
                j--;
            }
            // 交换nums[i]和nums[j]
            swap(nums[i], nums[j]);
        }

        // 步骤3：反转i+1到末尾的元素
        reverse(nums.begin() + i + 1, nums.end());
    }
};*/