/*
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_EXPR_SIZE 100
// 函数用于返回操作符的优先级
int precedence(char c) {
    if (c == '^')
        return 3;
    else if (c == '/' || c == '*')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
       return -1; // 非操作符的情况
}
// 函数用于检查字符是否为操作符
int isOperator(char ch) {
   return (
        ch == '+'|| ch == '-'|| ch == '*'|| ch == '/'|| ch == '^' );
}
// 函数用于反转字符串
void reverseString(char* str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}
// 函数用于替换括号，将'('替换为')'，将')'替换为'('
void replaceParentheses(char* str) {
    int len = strlen(str);
    for (int i = 0; i < len; i++) {
        if (str[i] == '(') {
            str[i] = ')';
        }
        else if (str[i] == ')') {
            str[i] = '(';
        }
    }
}
// 函数用于将中缀表达式转换为后缀表达式
bool infixToPostfix(char* infix, char* postfix) {
    int i, j;
    int len = strlen(infix);
    char stack[MAX_EXPR_SIZE];
    int top = -1;
    for (i = 0, j = 0; i < len; i++) {
        if (infix[i] == ' ' || infix[i] == '\t')
            continue;
        // 如果扫描到的字符是操作数，将其添加到后缀表达式
        if (
            (infix[i] >= 'a' && infix[i] <= 'z')
            || (infix[i] >= 'A' && infix[i] <= 'Z')
            || (infix[i] >= '0' && infix[i] <= '9')
           ) {
            postfix[j++] = infix[i];
        }
        // 如果扫描到'('，将其压入栈中
        else if (infix[i] == '(') {
            stack[++top] = infix[i];
        }
        // 如果扫描到')'，则弹出栈中的元素并添加到输出字符串，直到找到'('
        else if (infix[i] == ')') {
            // 当扫描到的字符为')'时，需要将栈中的操作符弹出并添加到后缀表达式中，直到遇到'('
            while (top > -1 && stack[top] != '(') {
                postfix[j++] = stack[top--];
            }
            // 如果在上述循环结束后，栈顶仍然不是'('，则括号不匹配，返回false
            if (top == -1 || stack[top] != '(') {
                return false; // 括号不匹配的情况
            }
            else {
                top--; // 如果栈顶是'('，则将'('弹出栈
            }
        }
        // 如果扫描到操作符，将其压入栈中，但需要根据优先级进行处理
        else if (isOperator(infix[i])) {
            // 当栈不为空且栈顶操作符的优先级大于等于当前扫描到的操作符时，将栈顶操作符弹出并添加到后缀表达式中
            while (top > -1 && precedence(stack[top]) >= precedence(infix[i]))
                postfix[j++] = stack[top--];
            stack[++top] = infix[i];
        }
    }
    // 弹出栈中剩余的元素
    while (top > -1) {
        if (stack[top] == '(') {
            return false; // 括号不匹配的情况
        }
        postfix[j++] = stack[top--];
    }
    postfix[j] = ' ';
    return true;
}
// 函数用于将中缀表达式转换为前缀表达式
void infixToPrefix(char* infix, char* prefix) {
    int len = strlen(infix);
    // 1. 反转中缀表达式
    reverseString(infix);
    // 2. 替换括号
    replaceParentheses(infix);
    // 3. 获取后缀表达式（这里实际上调用了中缀转后缀的函数）
    infixToPostfix(infix, prefix);
    // 4. 反转后缀表达式，得到前缀表达式
    reverseString(prefix);
}
// 主函数
int main() {
    char infix[MAX_EXPR_SIZE] = "A+B*(C-D)-E/F";
    // char infix[MAX_EXPR_SIZE] = "((15/(7-(1+1)))*3)-(2+(1+1))";
    printf("中缀表达式: %s\n", infix);
    char postfix[MAX_EXPR_SIZE];
    char prefix[MAX_EXPR_SIZE];
    // 调用中缀转后缀函数
    infixToPostfix(infix, postfix);
    printf("后缀表达式(左优先): %s\n", postfix);
    // 调用中缀转前缀函数
    infixToPrefix(infix, prefix);
    printf("前缀表达式(右优先): %s\n", prefix);
    return 0;
}*/

//DJSTL
//1.设置S集合（数组）储存已访问节点。
//2.每次从未被访问的集合中选与起点s最小的顶点u，访问并加入S
///.3.以u为中点，更新从起点s能经过u到达的顶点V的最小距离；递归
//只会邻接矩阵
/*
#include<cstdio>
#include<algorithm>
using namespace std;
const int MAXV = 1000;//顶点
const int INF = 1000000;
int n,m, s, G[MAXV][MAXV];//顶点，边数，起点，访问
int d[MAXV];//s->最短路径
bool vis[MAXV] = { false };
void DJ(int s) {
    fill(d, d + MAXV, INF);//把距离先设为无穷;
    d[s] = 0;
    for (int i = 0;i < n;i++) {
        int u = -1;int MIN = INF;
        for (int j = 0;j < n;j++) {
            if (vis[j] == false && d[j] < MIN) {
                u = j;
                MIN = d[j];
            }
        }
        if (u == -1)return;//判断(邻接矩阵)是否有相邻边；
        vis[u] = true;
        for (int v = 0;v < n;v++) {
            if (vis[v] == false && G[u][v] != INF && d[u] + G[u][v] < d[v])
                d[v] = d[u] + G[u][v];
        }
    }
}
int main() {
    int u, v, w;
    scanf_s("%d%d%d", &n, &m, &s);//s->start;
    fill(G[0], G[0] + MAXV * MAXV, INF);//初始化图：
    for (int i = 0;i < m;i++) {
        scanf_s("%d%d%d", &u, &v, &w);
        G[u][v] = w; //w->weight;
    }
    DJ(s);
    for (int i = 0;i < n;i++) {
        printf("%d", d[i]);
    }
    return 0;
}
*/
//再加条件
/*
1, 边权，fill(c, c + MAXV, INF);c[s] = 0, c[u] = INF;
if (<)c[v] = c[u] + cost[u][v];
else if(==,c[u]+cost[u][v]<c[v]){c[v]=c[u]+cost[u][v] }
2.点权，W[S]=S,W[U]=0;
IF(<)w[v]=w[u]+weight[v];
else if(==,>)w[v]=w[u]+weight[v];
3.数目num[],从u到s->num[u],num[s]=1,num[u]=0,
if(<,num[v]=num[u]);
else if(==)
num[v]+=num[u];继承
*/

//暴力法FLOYD
/*
#include<cstdio>
#include<algorithm>
using namespace std;
const int INF = 100000000;
const int MAXV = 200;
int dis[MAXV][MAXV];
int n, m;
void F() {
    for (int k = 0;k < n;k++)
        for (int i = 0;i < n;i++)
            for (int j = 0;j < n;j++) {
                if (dis[i][k] != INF && dis[k][j] != INF && dis[i][k] + dis[k][j] < dis[i][j])
                    dis[i][j] = dis[i][k] + dis[k][j];
            }
}
int main() {
    int u, v ,w;
    fill(dis[0], dis[0] + MAXV * MAXV, INF);
    scanf_s("%d%d", &n, &m);
    for (int i = 0;i < n;i++)dis[i][i] = 0;
    for (int i = 0;i < n;i++) {
        scanf_s("%d%d%d", &u, &v, &w);
        dis[u][v] = w;
    }
    F();
    for (int i = 0;i < m;i++) {
        for (int j = 0;j < n;j++) {
            printf("%d", dis[i][j]);
        }
        printf("\n");
    }
    return 0;
}*/


//KMP
/*
#include <cstdio>
#include <cstring>
#include <string>
void getnext(char s[], int len, int next[]) {
    int j = -1;
    next[0] = -1;
    for (int i = 1; i < len; i++) {
        while (j != -1 && s[i] != s[j + 1]) { j = next[j]; }
        if (s[i] == s[j + 1]) { j++; }
        next[i] = j;
    }
}
int KMP(char text[], char patten[], int next[]) {
    int ans = 0;
    int n = strlen(text), m = strlen(patten);
    getnext(patten, m, next);
    int j = -1;
    for (int i = 0; i < n; i++) {
        while (j != -1 && text[i] != patten[j + 1]) { j = next[j]; }
        if (text[i] == patten[j + 1]) { j++; }
        if (j == m - 1) { ans++; j = next[j]; }
    }
    return ans;
}
int main() {
    char text[1000], patten[100];
    int next[100]; 
    int i = 0;
    while ((text[i] = getchar()) != '\n' && text[i] != '\0') {
        i++;
    }
    text[i] = '\0'; 
    i = 0;
    while ((patten[i] = getchar()) != '\n' && patten[i] != '\0') {
        i++;
    }
    patten[i] = '\0'; 
    int n = KMP(text, patten, next);
    printf("%d", n);
    return 0;
}
*/
/*
void getnext(char s[], int len,int nextval[]) {
    int j = -1;
    nextval[0] = -1;
    for (int i = 1; i < len; i++) {
        while (j != -1 && s[i] != s[j + 1]) { j = nextval[j]; }
        if (s[i] == s[j + 1]) { j++; }
        if (j == -1 || s[i + 1] != s[j + 1]) { nextval[i] = j; }
        else nextval[i] = nextval[j];
    }
}
//nextval可认为是next匹配则继承i出next，不匹配则继承j处的next；
*/
//hash查重
/*
#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long LL;
const int MOD = 1000000007;
const int P = 10000019;
vector<int> ans;
LL hashF(string str) {
    LL H = 0;
    for (int i = 0;i < str.length();i++) {
        H = (H * P + str[i] - 'a') % MOD;
    }
    return H;
}
int main() {
    string str;
    while (getline(cin, str), str != "#") {
        LL id = hashF(str);
        ans.push_back(id);
    }
    sort(ans.begin(), ans.end());
    int count = 0;
    for (int i = 0;i<ans.size();i++) {
        if (i == 0 || ans[i] != ans[i - 1])count++;
    }
    printf("%d\n", count);
    return 0;
}
*/
//找最长子串
/*
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
typedef long long LL;
const int MOD = 1000000007;
const int P = 10000019;
const LL MAXN = 200010;
LL powP[MAXN], H1[MAXN] = { 0 }, H2[MAXN] = { 0 };
vector<pair<int, int>> pr1, pr2;
void init(int len) {
    powP[0] = 1;
    for (int i = 1; i < len; i++) {
        powP[i] = (powP[i - 1] * P) % MOD;
    }
}

void calH(LL H[], string& str) {
    H[0] = str[0];
    for (int i = 1; i < str.length(); i++) {
        H[i] = (H[i - 1] * P + str[i]) % MOD;
    }
}

int substrlenH(LL H[], int i, int j) {
    if (i == 0) return H[j];
    return ((H[j] - H[i - 1] * powP[j - i + 1]) % MOD + MOD) % MOD;
}
void calsubH(LL H[], int len, vector<pair<int, int>>& pr) {
    for (int i = 0; i < len; i++) {
        for (int j = i; j < len; j++) {
            int hashValue = substrlenH(H, i, j);
            pr.push_back(make_pair(hashValue, j - i + 1)); // <子串hash,子串长度>
        }
    }
}
int getMAX(const string& str1, const string& str2) {
    sort(pr1.begin(), pr1.end());
    sort(pr2.begin(), pr2.end());
    int ans = 0;
    string longest_common_substring = "";
    for (auto& p1 : pr1) {
        for (auto& p2 : pr2) {
            if (p1.first == p2.first && p1.second > ans) {
                ans = p1.second;
                longest_common_substring = str1.substr(p1.second-p1.second, p1.second);
            }
        }
    }
    cout << "Length of longest common substring: " << ans << endl;
    cout << "Longest common substring: " << longest_common_substring << endl;
    return ans;
}
int main() {
    string str1, str2;
    getline(cin, str1);
    getline(cin, str2);
    init(max(str1.length(), str2.length()));
    calH(H1, str1);
    calH(H2, str2);
    calsubH(H1, str1.length(), pr1);
    calsubH(H2, str2.length(), pr2);
    int ans = getMAX(str1,str2);
}
*/

//树的遍历；
/*
#include<cstdio>
#include<cstring>
#include<queue>
#include<algorithm>
using namespace std;
const int maxn = 50;
struct node {
    int data;
    node* lchild;
    node* rchild;
};
int pre[maxn], in[maxn], post[maxn];
int n;
node* create(int postL, int postR, int inL, int inR) {
    if (postL > postR) { return NULL; }
    node* root = (node*)malloc(sizeof(node*));
    root->data = post[postR];
    int i;
    for (i = inL;i <= inR;i++) {
        if (in[i] == post[postR])break;
    }
    int numleft = i - inL;
    root->lchild = create(postL, postL + numleft - 1, inL, i - 1);
    root->rchild = create(postL + numleft, postR - 1, i + 1, inR);
    return root;
}
int num = 0;
void BFS(node* root) {
    queue<node*>q;
    q.push(root);
    while (!q.empty()) {
        node* now = q.front();
        q.pop();
        printf("%d", now->data);
        num++;
        if (num < n)printf(" ");
        if (now->lchild != NULL)q.push(now->lchild);
        if (now->rchild != NULL)q.push(now->rchild);
    }
}
int main() {
    scanf_s("%d", &n);
    for (int i = 0;i < n;i++)scanf_s("%d", &post[i]);
    for (int i = 0;i < n;i++)scanf_s("%d", &in[i]);
    node* root = create(0, n - 1, 0, n - 1);
    BFS(root);
    return 0;
}*/
