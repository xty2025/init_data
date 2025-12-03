//ураз╫с©И║ё
/*
#include<iostream>
#include<cstdio>
#include<cstdlib>
const int N = 7;
using namespace std;
class solution{
public:static int dfsvis(int island[N][N],int vis[N][N]) {
	int cnt = 0;
	for (int i = 0;i < N;i++) {
		for (int j = 0;j < N;j++) {
			if (vis[i][j] ==! 1) {
				if (island[i][j] == 1)cnt++;
			}
			DFS(island, vis, i, j);
			printf("---------------");
		}
	}
	return cnt;
}
public: static bool DFS(int island[N][N],int vis[N][N],int i,int j){
	if (i <= 0 || j <= 0 || i > N - 1 || j > N - 1)return false;
	if (island[i][j] == 0)return false;
	if (vis[i][j] == 1)return false;
	else {
		vis[i][j] = 1;
		printf("---------");
		DFS(island, vis, i - 1, j);
		DFS(island, vis, i , j-1);
		DFS(island, vis, i +1, j);
		DFS(island, vis, i , j+1);
	}
}
public: static void main() {
	int vis[N][N] = { 0 };
	int island[N][N];
	for (int i = 0;i < N;i++) {
		for (int j = 0;j < N;j++) {
			cin >> island[i][j];
		}
	}
	cout << dfsvis(island, vis) << endl;
}
};
*/
