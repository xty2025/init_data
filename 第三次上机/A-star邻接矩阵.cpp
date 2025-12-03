/*
#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;
// 图节点定义
struct Node {
    int id;           // 节点唯一标识
    int x, y;         // 坐标（用于启发式计算）
    double g, h, f;   // 代价值
    Node* parent;     // 父节点指针
    vector<Node*> neighbors;  // 邻接节点指针列表
    vector<double> edgeCosts; // 对应边的移动代价

    Node(int id, int x, int y) :
        id(id), x(x), y(y), g(0), h(0), f(0), parent(nullptr) {
    }
};
// 优先队列比较函数
struct CompareNode {
    bool operator()(const Node* a, const Node* b) const {
        return a->f > b->f; // 小顶堆
    }
};

// A*算法实现
vector<Node*> AStar(Node* start, Node* goal) {
    priority_queue<Node*, vector<Node*>, CompareNode> openList;
    vector<Node*> closedList; // 简化处理，实际应用可用哈希表优化

    start->g = 0;
    start->h = abs(start->x - goal->x) + abs(start->y - goal->y); // 曼哈顿距离
    start->f = start->g + start->h;
    openList.push(start);

    while (!openList.empty()) {
        Node* current = openList.top();
        openList.pop();

        if (current == goal) {
            vector<Node*> path;
            while (current != nullptr) {
                path.push_back(current);
                current = current->parent;
            }
            reverse(path.begin(), path.end());
            return path;
        }

        closedList.push_back(current);

        // 遍历邻居
        for (size_t i = 0; i < current->neighbors.size(); ++i) {
            Node* neighbor = current->neighbors[i];
            double moveCost = current->edgeCosts[i];

            // 检查是否已探索
            bool isClosed = false;
            for (Node* n : closedList) {
                if (n == neighbor) {
                    isClosed = true;
                    break;
                }
            }
            if (isClosed) continue;

            double tentative_g = current->g + moveCost;

            // 检查是否在Open List中（简化处理，实际需优化）
            bool inOpenList = false;
            // 注：标准priority_queue无法直接查找，此处仅作示意
            // 实际项目应维护额外数据结构（如一个标记数组）

            if (tentative_g < neighbor->g || neighbor->g == 0) {
                neighbor->parent = current;
                neighbor->g = tentative_g;
                neighbor->h = abs(neighbor->x - goal->x) + abs(neighbor->y - goal->y);
                neighbor->f = neighbor->g + neighbor->h;

                if (!inOpenList) {
                    openList.push(neighbor);
                }
            }
        }
    }

    return {}; // 无路径
}

// 打印路径
void printPath(const vector<Node*>& path) {
    for (const auto& node : path) {
        cout << "Node " << node->id << " (" << node->x << "," << node->y << ")";
        if (node != path.back()) cout << " -> ";
    }
    cout << endl;
}

int main() {
    // 构建图（示例：3x3网格）
    vector<Node*> nodes;
    const int rows = 3, cols = 3;

    // 创建节点
    for (int x = 0; x < rows; ++x) {
        for (int y = 0; y < cols; ++y) {
            int id = x * cols + y;
            nodes.push_back(new Node(id, x, y));
        }
    }

    // 手动设置邻接关系（四方向移动，代价为1）
    for (int x = 0; x < rows; ++x) {
        for (int y = 0; y < cols; ++y) {
            Node* current = nodes[x * cols + y];

            // 添加上邻居
            if (x > 0) {
                Node* up = nodes[(x - 1) * cols + y];
                current->neighbors.push_back(up);
                current->edgeCosts.push_back(1.0);
            }

            // 添加下邻居
            if (x < rows - 1) {
                Node* down = nodes[(x + 1) * cols + y];
                current->neighbors.push_back(down);
                current->edgeCosts.push_back(1.0);
            }

            // 添加左邻居
            if (y > 0) {
                Node* left = nodes[x * cols + (y - 1)];
                current->neighbors.push_back(left);
                current->edgeCosts.push_back(1.0);
            }

            // 添加右邻居
            if (y < cols - 1) {
                Node* right = nodes[x * cols + (y + 1)];
                current->neighbors.push_back(right);
                current->edgeCosts.push_back(1.0);
            }
        }
    }

    // 设置障碍物（例如：移除节点5的边）
    nodes[5]->neighbors.clear();
    nodes[5]->edgeCosts.clear();

    // 运行A*算法（从Node 0到Node 8）
    vector<Node*> path = AStar(nodes[0], nodes[8]);

    if (!path.empty()) {
        cout << "Path found:" << endl;
        printPath(path);
    }
    else {
        cout << "No path exists!" << endl;
    }

    // 释放内存
    for (Node* node : nodes) delete node;

    return 0;
}*/
