//差分数组lowbit tree;类比树状数组
/*
#include<stdio.h>
using namespace std;
const int N = 2e5 + 10;
int a[N], b[N];
int n, m;
int main() {
	scanf_s("%d%d", &n, &m);
	for (int i = 1;i <= n;i++) {
		scanf_s("%d", &a[i]);
		b[i] = a[i] - a[i - 1];
	}
	for (int i = 1;i <= m;i++) {
		int l, r, d;
		scanf_s(" %d%d%d", &l, &r, &d);
		b[l] += d;
		b[r + 1]-= d;
	}
	for (int i = 0;i <= n;i++) {
		b[i] = b[i - 1]+b[i];
		printf("%d", b[i]);
	}
	return 0;
}*/


//树求定和路径(若ai>bi第一条大)：输入编号（00-19）和weight值。
/*
#include<vector>
#include<cstdio>
#include<algorithm>
using namespace std;
const int MAXN = 1000;
struct node {
	int w;
	vector<int> child;
}Node[MAXN];
bool cmp(int a, int b) {
	return Node[a].w > Node[b].w;
}
int n, m, s;//节点数，边数（9个叶子节点）,S;
int path[MAXN];//记录路径
void DFS(int index, int numnode, int sum) {
	if (sum > s)return;
	if (sum == s) {
		if (Node[index].child.size() != 0)return;
		for (int i = 0;i < numnode;i++) {
			printf("%d", Node[path[i]].w);
			if (i < numnode - 1)printf(" ");
			else printf("\n");
		}
		return;
	}
		for (int i = 0;i < Node[index].child.size();i++) {
			int child = Node[index].child[i];
			path[numnode] = child;
			DFS(child, numnode + 1, sum + Node[child].w);
		}
	}
int main() {
	scanf_s("%d%d%d", &n, &m, &s);
	for (int i = 0;i < n;i++)
		scanf_s("%d", &Node[i].w);
	int id, k, child;//k孩子个数
	for (int i = 0;i < m;i++) {
		scanf_s("%d%d", &id, &k);
		for (int j = 0;j < k;j++) {
			scanf_s("%d", &child);
			Node[id].child.push_back(child);
		}
		sort(Node[id].child.begin(), Node[id].child.end(), cmp);
	}
	path[0] = 0;
	DFS(0, 1, Node[0].w);
	return 0;
}
*/


//并查集(压缩路径)（分朋友问题）
/*
#include<cstdio>
const int N = 110;
int father[N];
bool isRoot[N];
int findF(int x) {
	int a = x;
	while (x != father[x]) {
		x = father[x];
	}//return findF(father[x]);
	while (a != father[a]) {
		int z = a;
		a = father[a];
		father[z] = x;
	}
	return x;//压缩路径
}
void Union(int a, int b) {
	int faA = findF(a);
	int faB = findF(b);
	if (faA != faB)
	{
		father[faA] = faB;//或father[faB]=faA;
	}
}
void init(int n) {
	for (int i = 0;i <= n;i++) {
		father[i] = i;
		isRoot[i] = false;//都不是根节点
	}
}
int main() {
	int n, m, a, b;
	scanf_s("%d%d", &n, &m);
	init(n);
	for (int i = 0;i < m;i++) {
		scanf_s("%d%d", &a, &b);
		Union(a, b);
	}
	for (int i = 1;i <= n;i++) {
		isRoot[findF(i)] = true;
	}
	int ans = 0;
	for (int i = 0;i <= n;i++) {
		ans += isRoot[i];
	}
	printf("%d\n", ans);
	return 0;
}
*/

//prim最小生成树
/*
#include<cstdio>
#include<algorithm>
using namespace std;
const int MAXV = 1000;
const int INF = 100000000;
int n, m, G[MAXV][MAXV];
int d[MAXV];
bool vis[MAXV] = { false };
int prim() {
	fill(d, d + MAXV, INF);
	d[0] = 0;
	int ans = 0;
	for (int i = 0;i < n;i++) {
		int u = -1, MIN = INF;
		for (int j = 0;j < n;j++) {
			if (vis[j] == false && d[j] < MIN) {
				u = j;MIN = d[j];
			}
		}
		if (u == -1)return -1;
		vis[u] = 1;
		ans += d[u];
		for (int v = 0;v < n;v++) {
			if (vis[v] == false && G[u][v] != INF && G[u][v] < d[v])
				d[v] = G[u][v];
		}
	}
	return ans;
}
int main() {
	int u, v, w;
	scanf_s("%d%d", &n, &m);
	fill(G[0], G[0] + MAXV * MAXV, INF);
	for (int i = 0;i < m;i++) {
		scanf_s("%d%d%d", &u, &v, &w);
		G[u][v] = G[v][u] = w;
	}
	int ans = prim();
	printf("%d\n", ans);
	return 0;
}
*/


//kruskal//find,union,set;
/*
#include<cstdio>
#include<algorithm>
using namespace std;
const int MAXV = 110;
const int MAXE = 10010;
struct edge {
	int u, v;
	int cost;
}E[MAXE];
bool cmp(edge a, edge b) {
	return a.cost < b.cost;
}
int father[MAXV];
int findF(int x) {
	while (x != father[x])x = father[x];
	return x;
}
int kruskal(int n, int m) {//顶点数，边数
	int ans = 0, Num_edge = 0;
		for (int i = 0;i < n;i++) {
			father[i] = i;
	}
		sort(E, E + m, cmp);
		for (int i = 0;i < m;i++) {
			int faU = findF(E[i].u);
			int faV = findF(E[i].v);
			if (faU != faV) {
				father[faU] = faV;
				ans += E[i].cost;
				Num_edge++;
				if (Num_edge == n - 1)break;
			}
		}
		if (Num_edge != n - 1)return -1;//无连通图
		else return ans;

}
int main() {
	int n, m;
	scanf_s("%d%d", &n, &m);
	for (int i = 0;i < m;i++) {
		scanf_s("%d%d%d", &E[i].u, &E[i].v, &E[i].cost);
	}
		int ans = kruskal(n, m);
		printf("%d\n", ans);
		return 0;
	}
	*/
