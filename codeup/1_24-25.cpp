/*#include <iostream>
#include <queue>
#include <list>
using namespace std;
// 定义方向数组，表示上、下、左、右四个方向
const int directions[4][2] = { {-1, 0}, {1, 0}, {0, -1}, {0, 1} };
// 定义坐标结构体
struct Point {
    int x, y;
};
// BFS函数
list<Point> bfsMaze(int maze[5][5], Point start, Point end) {
    const int rows = 5;
    const int cols = 5;
    bool visited[5][5] = { {false} };
    queue<pair<Point, list<Point>>> q; // 队列中存储当前节点和路径
    // 初始化
    q.push({ start, {start} });
    visited[start.x][start.y] = true;
    while (!q.empty()) {
        auto current = q.front();
        q.pop();
        Point pos = current.first;
        list<Point> path = current.second;
        // 检查是否到达终点
        if (pos.x == end.x && pos.y == end.y) {
            return path;
        }
        // 检查四个方向
        for (const auto& dir : directions) {
            int nx = pos.x + dir[0];
            int ny = pos.y + dir[1];
            // 检查是否在迷宫范围内且未访问且可以通行
            if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && !visited[nx][ny] && maze[nx][ny] == 0) {
                visited[nx][ny] = true;
                list<Point> newPath = path;
                newPath.push_back({ nx, ny });
                q.push({ {nx, ny}, newPath });
            }
        }
    }
    return {}; // 如果没有找到路径，返回空路径
}
int main() {
    // 定义迷宫
    int maze[5][5] = {
        {0, 1, 0, 0, 0},
        {0, 1, 0, 1, 0},
        {0, 0, 0, 1, 0},
        {0, 1, 1, 1, 0},
        {0, 0, 0, 0, 0}
    };
    // 定义起点和终点
    Point start = { 0, 0 };
    Point end = { 4, 4 };
    // 使用BFS找到路径
    list<Point> path = bfsMaze(maze, start, end);
    // 输出路径
    if (path.empty()) {
        cout << "No path found!" << endl;
    }
    else {
        cout << "Path found: ";
        for (const auto& p : path) {
            cout << "(" << p.x << ", " << p.y << ") ";
        }
        cout << endl;
    }
    return 0;
}*/
//DFS

/*
#include<cstdio>
const int max = 100;
char S[max][5],temp[5];
int hash[26 * 26 * 26 + 10];
int hashF(char S[], int len) {
    int id = 0;
    for (int i = 0;i < len;i++)
    {
        id = id * 26 + (S[i] - 'A');
    }
    return id;
}
int main() {
    int n, m;
    scanf_s("%d%d", &n, &m);
    for (int i = 0;i < n;i++) {
        scanf_s("%s", S[i]);
        int id = hashF(S[i], 3);
        hash[id]++;
    }
    for (int i = 0;i < m;i++)
    {
        scanf_s("%s", temp);
        int id = hashF(temp, 3);
        printf("%d\n", hash[id]);
    }
    return 0;
}*/
//散列，空间换时间O（M+N）;

//皇后问题
/*
#include<cstdio>
#include<cmath>
const int maxn = 11;
int count = 0;
int n, P[maxn], hashTable[maxn] = {false};
void geneP(int index) {//index为列,方阵index=x=n；
    if (index == n + 1) {
        count++;
        return;
    }
    for (int x = 1;x <= n;x++)
    {
        if (hashTable[x] == false) {
            bool flag = true;
            for (int i = 1;i < index;i++) {
                if (abs(index - i) == abs(x - P[i])) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                P[index] = x;
                hashTable[x] = true;
                geneP(index + 1);
                hashTable[x] = false;
            }
        }
    }
}
int main() {
    printf("huanghougeshu:");
    scanf_s("%d", &n);
    geneP(1);
}*/


//二分
/*
int semi(int a[], int left, int right, int x) {
    int mid;
    while (left < right) {
        mid = (left + right) / 2;
        if (a[mid] >= x)
            right = mid;
        if (a[mid] < x)
            left = mid + 1;
    }
    return left;
}*/

//快速幂
/*
typedef long long LL;
LL bina(LL a, LL b, LL m) {
    if (b == 0)return 1;
    else if (b % 2 == 1) {
        return a * bina(a, b - 1, m) % m;
    }
    else {
        LL num = bina(a, b / 2, m);
        return num * num % m;
    }
}*/

//快排
/*
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int partition(int A[], int left, int right) {
    int temp = A[left];
    while (left < right) {
        while (left<right && A[right]>temp) {
            right--;
            A[left] = A[right];
        }
        while (left < right && A[left] <= temp) {
            left++;
            A[right] = A[left];
        }
    }
        A[left] = temp;
        return left;
    }
void quicksort(int A[], int left, int right) {
    if (right > left) {
        int pos = partition(A, left, right);
        quicksort(A, left, pos-1);
        quicksort(A, pos+1, right);
    }
}
int main() {
    srand((unsigned)time(NULL));
    for (int i = 0;i < 10;i++) {
        printf("%d", rand());
  }
    return 0;
}
*/

//随机选择,求第K大的数；
/*
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int randpartition(int A[], int left, int right) {
    int p = ((1.0 * rand() / RAND_MAX * (right - left) + left));
    swap(A[p], A[left]);
    int temp = A[left];
    while (left < right) {
        while (left<right && A[right]>temp) {
            right--;
            A[left] = A[right];
        }
        while (left < right && A[left] <= temp) {
            left++;
            A[right] = A[left];
        }
    }
    A[left] = temp;
    return left;
}
int randsort(int A[], int left, int right, int K) {
    if (left == right)return A[left];
    int p = randpartition(A, left, right);
    int M = p - left + 1;
    if (K == M) { return A[p]; }
    else if (K < M) { return randsort(A, left, p - 1, K);
    }
    else {
        return randsort(A, p + 1, right, K-M);
    }
}
*/

//静态链表
/*
#include<cstdio>
#include<algorithm>
using namespace std;
const int maxn = 100005;
struct Node {
    int address, data, next;
    bool flag;
}node[maxn];
bool cmp(Node a,Node b) {
    if (a.flag == false || b.flag == false) { return a.flag > b.flag; }
    else { return a.data < b.data; }
}
int main() {
    for (int i = 0;i < maxn;i++) {
        node[i].flag = false;
    }
    int n, begin, address;
    scanf_s("%d%d", &n, &begin);
    for (int i = 0;i < n;i++)
    {
        scanf_s("%d", &address);
        scanf_s("%d%d", &node[address].data, &node[address].next);
        node[address].address=address;    }
    int count = 0, p = begin;
    while (p != -1) {
        node[p].flag = true;
        count++;
        p = p[node].next;
    }
    if (count == 0)printf("-1");
    else {
        sort(node, node + maxn, cmp);
        printf("%d %05d\n", count, node[0].address);
        for (int i = 0;i < count;i++)
        {
            if (i != count - 1)
                printf("%05d %d %05d\n", node[i].address, node[i].data, node[i + 1].address);
            else
                printf("%05d %d -1\n", node[i].address, node[i].data);
        }
    }
        return 0;
 
    }
    */
//中缀表达式
/*
#include<iostream>
#include<cstdio>
#include<string>
#include<stack>
#include<queue>
#include<map>
using namespace std;
struct node {
    double num;
    char op;
    bool flag;
};
string str;
stack<node>s;
queue<node>q;
map<char, int>op;
void change() {
    double num;
    node temp;
    for (int i = 0;i < str.length();) {
        if (str[i] >= '0' && str[i] <= '9') {
            temp.flag = true;
            temp.num = str[i++] - '0';
            while (i < str.length() && str[i] >= '0' && str[i] <= '9') {
                temp.num = temp.num * 10 + (str[i] - '0');
                i++;
            }
            q.push(temp);
        }
        else {
            temp.flag = false;
            while (!s.empty() && op[str[i]] <= op[s.top().op]) {
                q.push(s.top());
                s.pop();
            }
            temp.op = str[i];
            s.push(temp);
            i++;
        }
    }
    while (!s.empty()) {
        q.push(s.top());
        s.pop();
    }
}
double cal() {
    double temp1, temp2;
    node cur, temp;
    while (!q.empty()) {
        cur = q.front();
        q.pop();
        if (cur.flag == true)s.push(cur);
        else {
            temp2 = s.top().num;
            s.pop();
            temp1 = s.top().num;
            s.pop();
            temp.flag = true;
            if (cur.op = '+')temp.num = temp1 + temp2;
            else if (cur.op = '-')temp.num = temp1 - temp2;
            else if (cur.op = '*')temp.num = temp1 * temp2;
            else if (cur.op = '/')temp.num = temp1 / temp2;
            s.push(temp);
        }
    }
    return s.top().num;
}
int main() {
    op['+'] = 1, op['-'] = 1, op['*'] = 2, op['/'] = 2;
    while (getline(cin, str), str != "0") {
        for (string::iterator it = str.end();it != str.begin();it--) 
            if (*it == ' ')str.erase(it);
    }
        while (!s.empty())s.pop();
        change();
        printf("%.2f\n", cal());
        return 0;
    }
    */

//BFS
//迷宫
/*
#include<cstdio>
#include<stdio.h>
#include<string>
#include<queue>
using namespace std;
const int maxn = 100;
struct node{
    int x, y;
    int step;//层数
}S,T,Node;
int m, n;
char maze[maxn][maxn];
bool inq[maxn][maxn] = { false };
int X[4] = { 0,0,1,-1 };
int Y[4] = { 1,-1,0,0 };
bool test(int x, int y) {
    if (x >= n || x < 0 || y >= m || y < 0)return false;
    if (maze[x][y] == '*')return false;
    if (inq[x][y] == true)return false;
    return true;
}
int BFS() {
    queue<node> q;
    q.push(S);
    while (!q.empty()) {
        node top = q.front();
        q.pop();
        if (top.x == T.x && top.y == T.y)return top.step;
        for (int i = 0;i < 4;i++) {
            int newX = top.x + X[i];
            int newY = top.y + Y[i];
            if (test(newX, newY)) {
                Node.x = newX;
                Node.y = newY;
                Node.step = top.step + 1;
                q.push(Node);
                inq[newX][newY] = true;//不设置会原路返回;
            }
        }
    }
    return -1;
}
int main() {
    scanf_s("%d%d", &n, &m);
    for (int i = 0;i < n;i++) {
        getchar();//必须加，过滤掉换行符站的空间
        for (int j = 0;j < m;j++)
            maze[i][j] = getchar();
        //maze[i][m + 1] = '\0';(不影响)
    }
    scanf_s("%d %d %d %d", &S.x, &S.y, &T.x, &T.y);
    S.step = 0;
    printf("%d\n", BFS());
    return 0;
}*/

//括号匹配
/*
#include<iostream>
#include<stack>
using namespace std;
stack<char>s;
bool pel(const char* pair) {
    for (int i = 0;pair[i] != '\0';i++) {
        char c = pair[i];
        if (c == '(' || c == '[' || c == '{')s.push(c);
        else if (c == ')' || c == ']' || c == '}') {
            if (s.empty())return false;
            char cur = s.top();
            if ((c == '(' && cur != ')') || (c == '[' && cur != ']') || (c == '{' && cur != '}'))
                return false;
            s.pop();
        }
    }
    return s.empty();
}
int main() {
    char pair[1000];
    printf("shuruchuan:");
    cin.getline(pair, 1000);
    if (pel(pair))cout << "success";
    else cout << "error";
    return 0;
}
*/


