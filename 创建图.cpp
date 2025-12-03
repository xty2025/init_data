//graph
/*
#include <stdio.h>
#include <stdlib.h>
typedef char VertexType; // 顶点类型
typedef int EdgeType; // 边上的权值
#define MAXVEX 100 // 最大顶点数
#define INF 65535 // 如果两个顶点之间不可达，用无穷表示距离
#define DIRECTED true // 是否为有向图
typedef struct {
    VertexType vexs[MAXVEX]; // 顶点表
    EdgeType arc[MAXVEX][MAXVEX]; // 邻接矩阵，可看做边表
    int vexNum, edgeNum; // 图中当前的顶点数和边数
} MGraph;
int Graph_Create(MGraph& G) {
    int vi, vj, weight;
    printf("请输入顶点数：");
    scanf_s("%d", &G.vexNum);
    printf("请输入边数：");
    scanf_s("%d", &G.edgeNum);
    for (int i = 0; i < G.vexNum; i++) { // 为每个顶点初始化信息
       printf("请输入第 %d 个的顶点名称: ", i + 1);
        scanf_s(" %c", &G.vexs[i]);
    }
    for (int i = 0; i < G.vexNum; i++) { // 初始化顶点之间的权值 默认为无穷
       for (int j = 0; j < G.vexNum; j++) {
           G.arc[i][j] = INF;
        }
    }
    printf("下标为 -1 -1 则退出创建边\n");
    for (int i = 0; i < G.edgeNum; i++) { // 根据边的条数，为每一条边赋值
        printf("请输入要创建边的下标 v1 v2 ");
        scanf_s("%d %d", &vi, &vj);
       if (vi == -1 && vj == -1) break;
        printf("请输入边为[%d][%d]的权值 weight = ", vi, vj);
        scanf_s("%d", &weight);
        G.arc[vi][vj] = weight;
        if (!DIRECTED) {
            G.arc[vj][vi] = weight;
        }
    }
    return 0;
}
void Graph_Show(MGraph G) {
    for (int i = 0; i < G.vexNum; i++)
        printf("%c", G.vexs[i]);
    printf("\n");
    for (int i = 0; i < G.vexNum; i++) {
        for (int j = 0; j < G.vexNum; j++) {
           if (G.arc[i][j] == INF) printf("%6s", "∞");
            else printf("%6d", G.arc[i][j]);
        }
        printf("\n");
    }
}
int main() {
    MGraph G;
    Graph_Create(G);
    Graph_Show(G);
    return 0;
}*/

//biao

/*
#include <stdio.h>
#include <stdlib.h>
#define MaxVertexNum 26
// 是否为有向图
#define DIRECTED true
typedef char VertexType;
typedef int ArcWeight;
// 边表结点
typedef struct ArcNode {
    int adjvex; // 该边指向的顶点下标
    ArcWeight weight; // 权值
    struct ArcNode* next; // 指向下一条边的指针
} ArcNode;
// 顶点表结点
typedef struct VNode {
    VertexType data; // 顶点信
    ArcNode* first; // 指向该顶点的第一条边的指针
} VNode, AdjList[MaxVertexNum];
// 邻接表的图结构
typedef struct {
    AdjList adjList; // 邻接表
    int vexnum, arcnum; // 图的顶点数和边数
} ALGraph;
// 队列-广度
// 循环队列算法，辅助完成二叉树层次遍历
#define MaxSize 50   // 定义队列中元素的最大个数
typedef struct {
    int data[MaxSize]; // 存放队列元素
    int front, rear;   // 队头和队尾指针 
}SqQueue;
// 初始化队列（带头结点）
void Queue_Init(SqQueue& Q) {
    Q.rear = Q.front = 0;
}
// 判断队列是否为空
bool Queue_Empty(SqQueue Q) {
    return Q.front == Q.rear;
}
//入队
bool Queue_En(SqQueue& Q, int e) {
    if ((Q.rear + 1) % MaxSize == Q.front) return false; // 队满则报错
    Q.data[Q.rear] = e;
    Q.rear = (Q.rear + 1) % MaxSize; // 队尾指针加 1 取模
    return true;
}
// 出队
bool Queue_De(SqQueue& Q, int& e) {
    if (Queue_Empty(Q)) return false; // 队空则报错
    e = Q.data[Q.front];
    Q.front = (Q.front + 1) % MaxSize;
    return true;
}
void ALGraph_Create(ALGraph& G) {
    // 对顶点表结点进行初始化
    for (int i = 0; i < MaxVertexNum; i++) {
       G.adjList[i].first = NULL;
    }
    printf("输入顶点 边个数（空格间隔）：");
    scanf("%d %d", &G.vexnum, &G.arcnum);
    // 建立顶点表
    for (int i = 0; i < G.vexnum; i++) {
       printf("请输入第%d个顶点的值：", i + 1);
        scanf(" %c", &G.adjList[i].data);
        G.adjList[i].first = NULL;
   }
   // 建立边表
    int vi, vj;
    ArcWeight weight;
    printf("下标为 -1 -1 则退出创建边\n");
    for (int i = 0; i < G.arcnum; i++) {
        // 代表两个顶点 vi 指向 vj 的边，注意vi vj是从0开始的
        printf("请输入要创建边的两个顶点 vi vj ");
        scanf("%d %d", &vi, &vj);
        if (vi == -1 && vj == -1) break;
       printf("请输入边为[%d->%d]的权值 weight = ", vi, vj);
        scanf("%d", &weight);
       ArcNode* arcNode;
        arcNode = (ArcNode*)malloc(sizeof(ArcNode));
        // 通过头插法插入新边，
        arcNode->next = G.adjList[vi].first;
        arcNode->adjvex = vj; // 该边指向的顶点位置
        arcNode->weight = weight;
       G.adjList[vi].first = arcNode;
        // 如果是无向图，则还需要创建相反方向的边
        if (!DIRECTED) {
            ArcNode* arcNode2;
            arcNode2 = (ArcNode*)malloc(sizeof(ArcNode));
            // 相反方向，放入vj里 头插
            arcNode2->next = G.adjList[vj].first;
            arcNode2->adjvex = vi;
            arcNode2->weight = weight;
            G.adjList[vj].first = arcNode2;
        }
   }
}
// 访问标记数组
bool BFSVisited[MaxVertexNum];
// 对图G进行广度优先遍历
// 注意：对邻接表进行广度优先遍历的结果并不唯一
void BFS(ALGraph G, int v) { // 从顶点V出发，广度优先遍历图G
    for (int i = 0; i < G.vexnum; i++)
       BFSVisited[i] = false;
    SqQueue Q;
    Queue_Init(Q); // 初始化辅助队列Q
    Queue_En(Q, v); // 将顶点 v 的下标入队
    // 访问初始顶点 V
    printf("\n对顶点【%d】进行广度优先遍历：", v);
    BFSVisited[v] = true; // 对 v 进行已访问标记
   ArcNode* p;
    while (Queue_Empty(Q) == false) { // 当队列非空时
       Queue_De(Q, v); // 将队头元素出队并送到 v 中
        p = G.adjList[v].first; // 指针 p 指向顶点 v 的边表
        while (p != NULL) {
            // 遍历该顶点的出边表
            if (BFSVisited[p->adjvex] == false) {
                printf("%d、", p->adjvex); // 访问顶点
                BFSVisited[p->adjvex] = true;
               Queue_En(Q, p->adjvex); // 将顶点下标入队
            }
            p = p->next;
       }
  }
}
// 对整个图进行遍历
void BFS_Traverse(ALGraph G) {
    for (int i = 0; i < G.vexnum; i++)
       BFS(G, i);
}
// 访问标记数组
bool DFSVisited[MaxVertexNum];
// 深度优先遍
// 注意：对邻接表进行深度优先遍历的结果并不唯一
void DFS(ALGraph G, int v) {
    ArcNode* p;
    p = G.adjList[v].first;
    printf("%d、", v);
    DFSVisited[v] = true;
    while (p) {
        int j = p->adjvex;
        if (DFSVisited[j] == false) {
            DFS(G, j);
        }
       p = p->next;
    }
}
// 对整个图进行遍历
void DFS_Traverse(ALGraph G) {
    for (int i = 0; i < G.vexnum; i++) {
        // 从顶点V出发，深度优先遍历图G
        for (int j = 0; j < G.vexnum; j++)
            DFSVisited[j] = false;
        printf("\n对顶点【%d】进行深度优先遍历：", i);
        DFS(G, i);
    }
}
void ALGraph_Show(ALGraph G) {
    for (int i = 0; i < G.vexnum; i++) {
        printf("%c", G.adjList[i].data);
        ArcNode* p = G.adjList[i].first;
        while (p) {
            printf("->%d", p->adjvex);
           p = p->next;
        }
        printf("\n");
    }
}
int main() {
    printf("注意，当前创建图为有向图\n");
    ALGraph G;
    ALGraph_Create(G);
    ALGraph_Show(G);
    BFS_Traverse(G);
    DFS_Traverse(G);
    return 0;
}
*/
//拓扑排序

/*
#include <stdio.h>
#include <stdlib.h>
#define MaxVertexNum 26
// 是否为有向图
#define DIRECTED true
typedef char VertexType;
typedef int ArcWeight;
// 边表结点
typedef struct ArcNode {
    int adjvex; // 该边指向的顶点下标
    ArcWeight weight; // 权值
    struct ArcNode* next; // 指向下一条边的指针
} ArcNode;
// 顶点表结点
typedef struct VNode {
    VertexType data; // 顶点信息
    ArcNode* first; // 指向该顶点的第一条边的指针
} VNode, AdjList[MaxVertexNum];//一个点可能指向多个边;
// 邻接表的图结构
typedef struct {
    AdjList adjList; // 邻接表
    int vexnum, arcnum; // 图的顶点数和边数
} ALGraph;
typedef struct {
    int data[MaxVertexNum];
    int top;
} Stack;
void Stack_Init(Stack& stack) {
    stack.top = -1;
}
int Stack_IsEmpty(Stack stack) {
    return stack.top == -1;
}
int Stack_IsFull(Stack stack) {
    return stack.top == MaxVertexNum - 1;
}
void Stack_Push(Stack& stack, int value) {
    if (!Stack_IsFull(stack)) {
        stack.top++;
        stack.data[stack.top] = value;
    }
    else {
        printf("栈满，不能Push操作\n");
    }
}
int Stack_Pop(Stack& stack) {
    if (!Stack_IsEmpty(stack)) {
        int value = stack.data[stack.top];
       stack.top--;
       return value;
   }
    else {
        printf("栈为空，不能Pop操作\n");
        return -1; // Indicating an error valu
    }
}
// 添加边到图
void ALGraph_AddEdge(ALGraph& graph, int source, int target, ArcWeight weight) {
    ArcNode* newNode = (ArcNode*)malloc(sizeof(ArcNode));
    // 通过头插法插入新边
    newNode->adjvex = target; // 该边指向的顶点位置
    newNode->weight = weight;
    newNode->next = graph.adjList[source].first;
    graph.adjList[source].first = newNode;
    // 如果是无向图，则还需要创建相反方向的边
    if (!DIRECTED) {
        ArcNode* reverseNode = (ArcNode*)malloc(sizeof(ArcNode));
        reverseNode->adjvex = source;
        reverseNode->weight = weight;
        // 相反方向，放入vj里 头插
        reverseNode->next = graph.adjList[target].first;
        graph.adjList[target].first = reverseNode;
    }
}
void ALGraph_Create(ALGraph& G) {
    for (int i = 0; i < MaxVertexNum; i++) {
        G.adjList[i].first = NULL;
    }
    printf("输入顶点 边个数（空格间隔）：");
    scanf("%d %d", &G.vexnum, &G.arcnum);
    // 建立顶点表
    for (int i = 0; i < G.vexnum; i++) {
        printf("请输入第%d个顶点的值：", i + 1);
        scanf(" %c", &G.adjList[i].data);
        G.adjList[i].first = NULL;
    }
    // 建立边表
    int vi, vj;
    ArcWeight weight;
    printf("下标为 -1 -1 则退出创建边\n");
    for (int i = 0; i < G.arcnum; i++) {
        // 代表两个顶点 vi 指向 vj 的边，注意vi vj是从0开始的
        printf("请输入要创建边的两个顶点 vi vj ");
        scanf("%d %d", &vi, &vj);
        if (vi == -1 && vj == -1) break;
        printf("请输入边为[%d->%d]的权值 weight = ", vi, vj);
        scanf("%d", &weight);
        ALGraph_AddEdge(G, vi, vj, weight);
    }
}
// 拓扑排序
bool TopologicalSort(ALGraph G) {
    int indegree[MaxVertexNum] = { 0 }; // 存放每个顶点的入度
    Stack S; // 初始化栈，存储入度为0的顶点
    Stack_Init(S);
    // 计算每个顶点的入度
    for (int i = 0; i < G.vexnum; i++) {
        ArcNode* p = G.adjList[i].first;
        while (p) {
            indegree[p->adjvex]++;
            p = p->next;
        }
    }
    // 将入度为 0 的顶点入栈
    for (int i = 0; i < G.vexnum; i++) {
        if (indegree[i] == 0) {
            Stack_Push(S, i);
        }
    }
    int count = 0; // 记录已经输出的顶点数
    while (!Stack_IsEmpty(S)) {
        int v = Stack_Pop(S); // 弹出栈顶入度为 0 的顶点
        printf("%c", G.adjList[v].data); // 输出顶点
        count++;
        ArcNode* p = G.adjList[v].first;
        while (p) {
            indegree[p->adjvex]--;
            if (indegree[p->adjvex] == 0) {
                Stack_Push(S, p->adjvex);
            }
            p = p->next;
        }
    }
    if (count != G.vexnum) {
        printf("\n图存在回路！\n");
        return false;
    }
   return true;
}
void ALGraph_Show(ALGraph G) {
    for (int i = 0; i < G.vexnum; i++) {
        printf("%c", G.adjList[i].data);
        ArcNode* p = G.adjList[i].first;
        while (p) {
            printf("->%c", G.adjList[p->adjvex].data);
           p = p->next;
        }
       printf("\n");
    }
}
int main() {
    printf("注意，当前创建图为有向图\n");
    ALGraph G;
    // ALGraph_Create(G);
    G.vexnum = 5;
   G.arcnum = 7;
    G.adjList[0].data = 'a';
   G.adjList[1].data = 'b';
    G.adjList[2].data = 'c';
    G.adjList[3].data = 'd';   G.adjList[4].data = 'e';
    G.adjList[0].first = NULL;
    G.adjList[1].first = NULL;
    G.adjList[2].first = NULL;
  G.adjList[3].first = NULL;
    G.adjList[4].first = NULL;
    // 建立边表
    ALGraph_AddEdge(G, 0, 1, 0); // a->b
    ALGraph_AddEdge(G, 0, 3, 0); // a->d
    ALGraph_AddEdge(G, 1, 3, 0); // b->d
    ALGraph_AddEdge(G, 1, 2, 0); // b->c
    ALGraph_AddEdge(G, 3, 4, 0); // d->e
    ALGraph_AddEdge(G, 3, 2, 0); // d->c
    ALGraph_AddEdge(G, 2, 4, 0); // c->e
    ALGraph_Show(G);
    TopologicalSort(G);
    return 0;
}

*/