/*
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Graph {
private:
    int V; // 顶点数
    unordered_map<string, vector<string>> adj; // 邻接表

public:
    Graph(int vertices) : V(vertices) {}

    // 添加有向边
    void addEdge(const string& u, const string& v) {
        adj[u].push_back(v);
    }

    // 获取所有顶点
    vector<string> getVertices() const {
        vector<string> vertices;
        unordered_map<string, bool> visited;

        // 收集所有作为起点的顶点
        for (const auto& pair : adj) {
            if (!visited[pair.first]) {
                visited[pair.first] = true;
                vertices.push_back(pair.first);
            }
        }

        // 收集所有作为终点的顶点
        for (const auto& pair : adj) {
            for (const string& v : pair.second) {
                if (!visited[v]) {
                    visited[v] = true;
                    vertices.push_back(v);
                }
            }
        }

        return vertices;
    }

    // 计算每个顶点的入度
    unordered_map<string, int> calculateInDegree() const {
        unordered_map<string, int> inDegree;
        vector<string> vertices = getVertices();

        // 初始化所有顶点的入度为0
        for (const string& v : vertices) {
            inDegree[v] = 0;
        }

        // 计算每个顶点的入度
        for (const auto& pair : adj) {
            for (const string& v : pair.second) {
                inDegree[v]++;
            }
        }

        return inDegree;
    }

    // 生成所有拓扑序列
    void generateAllTopologicalSorts() const {
        unordered_map<string, int> inDegree = calculateInDegree();
        vector<string> path;
        vector<vector<string>> result;
        vector<string> vertices = getVertices();

        backtrack(vertices, inDegree, path, result);

        if (result.empty()) {
            cout << "图中存在环，无法生成拓扑序列。" << endl;
        }
        else {
            cout << "所有拓扑序列共有 " << result.size() << " 个：" << endl;
            for (const auto& seq : result) {
                for (const string& v : seq) {
                    cout << v << " ";
                }
                cout << endl;
            }
        }
    }

    // 回溯法生成拓扑序列
    void backtrack(const vector<string>& vertices,
        unordered_map<string, int> inDegree,  // 按值传递
        vector<string>& path,
        vector<vector<string>>& result) const {
        bool found = false;

        for (const string& u : vertices) {
            if (inDegree[u] == 0 &&
                find(path.begin(), path.end(), u) == path.end()) {
                // 选择顶点 u
                path.push_back(u);

                // 创建入度副本并更新
                unordered_map<string, int> newInDegree = inDegree;
                for (const string& v : adj.at(u)) {
                    newInDegree[v]--;
                }

                // 递归生成下一个顶点
                backtrack(vertices, newInDegree, path, result);

                // 回溯
                path.pop_back();

                found = true;
            }
        }

        // 如果没有找到入度为0的顶点，说明已经生成了一个完整的拓扑序列
        if (!found && path.size() == vertices.size()) {
            result.push_back(path);
        }
    }
};

int main() {
    // 创建示例图（顶点为v1到v8）
    Graph g(8);

    // 添加边（确保所有边都是有向的，且不形成环）
    g.addEdge("v1", "v2");
    g.addEdge("v1", "v4");
    g.addEdge("v1", "v6");
    g.addEdge("v2", "v3");
    g.addEdge("v2", "v5");
    g.addEdge("v2", "v4");
    g.addEdge("v3", "v8");
    g.addEdge("v4", "v5");
    g.addEdge("v5", "v7");  // 移除了 v5 → v3 以消除环
    g.addEdge("v6", "v4");
    g.addEdge("v6", "v7");
    g.addEdge("v7", "v8");

    // 生成并打印所有拓扑序列
    g.generateAllTopologicalSorts();

    return 0;
}*/
