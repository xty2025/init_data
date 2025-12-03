/*
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
struct Point {
    int x;
    int y;
};
vector<Point> maxPointsOnLine(vector<Point>& points) {
    if (points.size() <= 2) return points;

    int maxCount = 0;
    vector<Point> result;

    for (int i = 0; i < points.size(); ++i) {
        // 存储斜率和对应的点索引
        unordered_map<int, vector<int>> slopes;
        int samePoint = 1; // 自身算一个点
        int vertical = 0;  // 垂直线的数量

        for (int j = i + 1; j < points.size(); ++j) {
            int dx = points[j].x - points[i].x;
            int dy = points[j].y - points[i].y;

            if (dx == 0 && dy == 0) {
                samePoint++;
                continue;
            }

            if (dx == 0) {
                vertical++; // 垂直线单独计数
                continue;
            }

            // 假设斜率dy/dx是整数
            int slope = dy / dx;
            slopes[slope].push_back(j);
        }

        // 找到最大共线点数量（包括垂直线）
        int localMax = vertical;
        vector<int> bestPoints;

        for (const auto& s : slopes) {
            if (s.second.size() > localMax) {
                localMax = s.second.size();
                bestPoints = s.second;
            }
        }

        // 计算当前点的最大共线点数量
        int currentMax = max(localMax, vertical) + samePoint;

        // 重构结果点集
        if (currentMax > maxCount) {
            maxCount = currentMax;
            result.clear();
            result.push_back(points[i]);

            // 添加相同点
            for (int k = 1; k < samePoint; ++k) {
                result.push_back(points[i]);
            }

            // 添加共线点（垂直线或普通线）
            if (localMax >= vertical) {
                for (int idx : bestPoints) {
                    result.push_back(points[idx]);
                }
            }
            else {
                // 找到所有垂直线上的点
                for (int j = i + 1; j < points.size(); ++j) {
                    if (points[j].x == points[i].x) {
                        result.push_back(points[j]);
                    }
                }
            }
        }
    }

    return result;
}*/

