/*
#include<iostream>
#include<vector>
using namespace std;
bool DFS(vector<vector<int>>& maze, vector<vector<int>>& vis, vector<pair<int, int>>& path, int x, int y, pair<int>end) {
	int rows = maze.size(), cols = maze[0].size();

	if (x < 0 || x >= rows || y < 0 || y >= cols || maze[x][y] == 1 || b = vis[x][y] == 1)return false;
	vis[x][y] = true;
	path.push_back({ x,y });
	if (x == end.first && y == end.second) {
		return true;
	}
	int dx[] = { -1,0,1,0 };
	int dy[] = { 0,1,0,-1 };
	for (int i = 0;i < 4;i++) {
		int newx = x + dx[i], newy = y + dy[i];
		if (DFS(maze, vis, path, newx, newy, end)) {
			return true;
		}
	}
	path.pop_back();
	return false;
}
//bool BFS()同理
*/


//BFS+贪心dp
//dp[i][w] = max(dp[i-1][w], dp[i-1][w-weights[i-1]] + values[i-1])

//https://blog.csdn.net/Python_paipai/article/details/141270854



//正向双重循环，反向用一维的即可：
/*
#include<iostream>
#include<stdio.h>
#include<vector>
using namespace std;
int optimizer(int capacity, const vector<int>& weights, const vector<int>& values) {
	int n = weights.size();
	vector<int>dp(capacity + 1, 0);
	for (int i = 0;i < n;i++) {
		for (int w = capacity;w >= weights[i];w--) {
			dp[w] = max(dp[w], dp[w - weights[i]] + values[i]);
		}
	}
	return dp[capacity];
}*/
