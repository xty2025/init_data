//无法处理动态规划的问题，散列。
//适用于区间可加，开4倍空间即可。O（M*LOGN）
//仅有单点修改的区间查询不需要lazy标记
//完全覆盖直接返回、否则看与左右哪边有交集就递归哪边，最后合并。
//修改需要加lazy标记，关键是下传lazy标记。
/*
#include <iostream>
#include <vector>
#include <climits>
#include <cmath>
using namespace std;

class SegmentTree {
private:
    vector<int> tree;  // 线段树数组
    vector<int> lazy;  // 懒惰标记数组
    vector<int> data;  // 原始数据
    int n;             // 原始数据长度

    // 构建线段树
    void build(int node, int start, int end) {
        if (start == end) {
            tree[node] = data[start];
            return;
        }

        int mid = (start + end) / 2;
        int left_node = 2 * node + 1;
        int right_node = 2 * node + 2;

        build(left_node, start, mid);
        build(right_node, mid + 1, end);

        // 根据需求合并左右子树信息（这里求区间和）
        tree[node] = tree[left_node] + tree[right_node];
    }

    // 下推懒惰标记
    void push_down(int node, int start, int end) {
        if (lazy[node] != 0) {
            int mid = (start + end) / 2;
            int left_node = 2 * node + 1;
            int right_node = 2 * node + 2;

            // 更新子节点的值和懒惰标记
            tree[left_node] += lazy[node] * (mid - start + 1);
            lazy[left_node] += lazy[node];

            tree[right_node] += lazy[node] * (end - mid);
            lazy[right_node] += lazy[node];

            // 清除当前节点的懒惰标记
            lazy[node] = 0;
        }
    }

    // 区间更新
    void update_range(int node, int start, int end, int l, int r, int val) {
        if (r < start || l > end) return;

        if (l <= start && end <= r) {
            // 当前区间完全包含在更新区间内
            tree[node] += val * (end - start + 1);
            lazy[node] += val;
            return;
        }

        push_down(node, start, end);

        int mid = (start + end) / 2;
        int left_node = 2 * node + 1;
        int right_node = 2 * node + 2;

        update_range(left_node, start, mid, l, r, val);
        update_range(right_node, mid + 1, end, l, r, val);

        tree[node] = tree[left_node] + tree[right_node];
    }
    // 区间查询
    int query_range(int node, int start, int end, int l, int r) {
        if (r < start || l > end) return 0;

        if (l <= start && end <= r) {
            return tree[node];
        }

        push_down(node, start, end);

        int mid = (start + end) / 2;
        int left_node = 2 * node + 1;
        int right_node = 2 * node + 2;

        int left_sum = query_range(left_node, start, mid, l, r);
        int right_sum = query_range(right_node, mid + 1, end, l, r);

        return left_sum + right_sum;
    }

public:
    SegmentTree(const vector<int>& nums) {
        data = nums;
        n = nums.size();
        if (n > 0) {
            int height = (int)(ceil(log2(n)));
            int max_size = 2 * (int)pow(2, height) - 1;
            tree.resize(max_size, 0);
            lazy.resize(max_size, 0);
            build(0, 0, n - 1);
        }
    }

    // 更新区间[l, r]的值，每个元素增加val
    void update(int l, int r, int val) {
        update_range(0, 0, n - 1, l, r, val);
    }

    // 查询区间[l, r]的和
    int query(int l, int r) {
        return query_range(0, 0, n - 1, l, r);
    }

    // 单点更新
    void update_point(int index, int val) {
        int old_val = query(index, index);
        int diff = val - old_val;
        update_range(0, 0, n - 1, index, index, diff);
    }
};

int main() {
    vector<int> nums = { 1, 3, 5, 7, 9, 11 };
    SegmentTree st(nums);
    // 查询区间[1, 4]的和
    cout << "Sum of range [1, 4]: " << st.query(1, 4) << endl;  // 输出: 24 (3+5+7+9)
    // 更新区间[1, 3]，每个元素加2
    st.update(1, 3, 2);
    // 再次查询区间[1, 4]的和
    cout << "Sum of range [1, 4] after update: " << st.query(1, 4) << endl;  // 输出: 30 (5+7+9+9)
    // 单点更新
    st.update_point(2, 10);  // 将索引2的元素更新为10

    // 查询区间[0, 5]的和
    cout << "Sum of range [0, 5]: " << st.query(0, 5) << endl;  // 输出: 46

    return 0;
}*/
