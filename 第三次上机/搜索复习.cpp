/*
//头尾插
LinkList List_Create(LinkList &pHead) {
  LNode *pTemp; int x; // 临时节点指针
  scanf("%d", &x);
  while (x != 999) {
    pTemp = (LNode *)malloc(sizeof(LNode)); // 分配内存并创建新节点
    pTemp->data = x;
    pTemp->next = pHead->next; // 新节点的指针指向当前头节点的下一个节点
    pHead->next = pTemp; // 头指针指向新节点，使其成为新的头节点
    scanf("%d", &x);
  }
  return pHead; // 返回带头结点的链表头指针
}
// 创建链表-通过尾插法
LinkList List_Create_Tail_Insert(LinkList &pHead) {
  LNode *pTemp; // 临时节点指针
  LNode *pTail = pHead; // 尾节点指针，初始指向头结点
  int x; // 用于存储输入的数据
  scanf("%d", &x);
 while (x != 999) {
    pTemp = (LNode *)malloc(sizeof(LNode)); // 分配内存并创建新节点
    pTemp->data = x; // 尾节点的下一个指针指向新节点
    pTail->next = pTemp; // 更新尾节点指针，使其指向新节点
    pTail = pTemp; // 读取下一个数据
    scanf("%d", &x);
  }
  pTail->next = NULL; // 尾节点的下一个指针置为 NULL，表示链表结束
  return pHead; // 返回带头结点的链表头指针
}*/


/*
#include<iostream>
using namespace std;
int n, G[100][100];
int INF = 1000;
bool vis[100] = {false};
void DFS(int u, int dep) {
    vis[u] = true;
    for (int v = 0;v < n;v++) {
        if(vis[v]==false&&G[u][v]!=INF)
            DFS(v,dep+1);
    }
}
void Tra() {
    for (int i = 0;i < n;i++) {
        if (vis[i] == false)DFS(i, 1);
    }
}*/
