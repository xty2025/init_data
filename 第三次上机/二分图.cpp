/*
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

// 图的邻接表表示
vector<vector<int>> adj;
// 存储每个节点的颜色，0 表示未着色，1 和 2 表示两种不同颜色
vector<int> color;
vector<bool> visited;
int n;

// 递归着色函数，使用深度优先搜索
bool dfs(int v, int c) {
    color[v] = c;
    visited[v] = true;
    int nextColor = c == 1 ? 2 : 1;
    for (int u : adj[v]) {
        if (!visited[u]) {
            if (!dfs(u, nextColor)) return false;
        }
        else if (color[u] == c) {
            return false;
        }
    }
    return true;
}

// 检查图是否是二分图
bool isBipartite() {
    fill(color.begin(), color.end(), 0);
    fill(visited.begin(), visited.end(), false);
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            if (!dfs(i, 1)) return false;
        }
    }
    return true;
}

int main() {
    // 示例输入
    n = 6;
    adj.resize(n);
    adj[0] = { 1, 2 };
    adj[1] = { 0, 2 };
    adj[2] = { 0, 1, 3 };
    adj[3] = { 2, 4 };
    adj[4] = { 3, 5 };
    adj[5] = { 4 };

    // 初始化颜色和访问标记数组
    color.resize(n);
    visited.resize(n);

    if (isBipartite()) {
        cout << "Graph is bipartite." << endl;
    }
    else {
        cout << "Graph is not bipartite." << endl;
    }
    return 0;
}*/
