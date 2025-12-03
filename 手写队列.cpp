//顺序队列
/*
#include<stdio.h>
typedef int Elemtype;
#define MAX 100
typedef struct SqQueue{
	Elemtype data[MAX];
	int front,rear;
};
void Queue_Init(SqQueue& Q) {
	Q.front = Q.rear = 0;
}
bool Queue_empty(SqQueue Q) {
	return Q.rear == Q.front;
}
int Queue_En(SqQueue& Q, Elemtype x) {

    if (Q.rear == MAX - 1) {

        printf("队列已满，无法入队\n");

        return 0; // 入队失败
    }
    Q.data[Q.rear] = x;
    Q.rear++; // 队尾指针增加
    return 1; // 入队成功
}
// 出队操作
int Queue_De(SqQueue& Q, Elemtype& x) {
    if (Q.front == Q.rear) {
        printf("队列为空，无法出队\n");
        return 0; // 出队失败
    }
    x = Q.data[Q.front];
    Q.front++; // 队头指针增加
    return 1; // 出队成功
}
// 输出队列中的元素
void Queue_Print(SqQueue& Q) {
    int i;
    for (i = Q.front; i < Q.rear; i++) {
        printf("%d ", Q.data[i]);
    }
    printf("\n");
}
int main() {
    SqQueue Q;
    Queue_Init(Q);
    Queue_En(Q, 1);
    Queue_En(Q, 2);
    Queue_En(Q, 3);
    printf("队列元素: ");
    Queue_Print(Q);
    Elemtype x;
    Queue_De(Q, x);
    printf("出队元素：%d\n", x);
    printf("队列元素: ");
    Queue_Print(Q);
    return 0;
}*/

//链表队列
/*
#include<stdio.h>
#include<stdlib.h>
typedef struct LNode{
    int data;
    struct LNode* next;
}LNode;
typedef struct LinkQueue{
    LNode* front;
    LNode* rear;
    int len;
}LinkQueue;
bool Queue_Init(LinkQueue* Q) {
    Q->front = Q->rear = NULL;
    Q->len = 0;
    return true;
}
bool Queue_Empty(LinkQueue *Q) {
    return Q->front == NULL;
}
int Queue_Length(LinkQueue* Q) {
    return Q->len;
}
void Queue_Create(LinkQueue* Q) {
    int x;
    scanf_s("%d", &x);
    while (x != 999) {
        LNode* pTemp = (LNode*)malloc(sizeof(LNode));
        pTemp->data = x;
        pTemp->next = NULL;
        if (Q->rear == NULL) {
            Q->front = Q->rear = pTemp;
        }
        else {
            Q->rear->next = pTemp;
            Q->rear = pTemp;
        }
        Q->len += 1;
        scanf_s("%d", &x);
    }
}
bool Queue_En(LinkQueue* Q, int e) {
    LNode* ptemp = (LNode*)malloc(sizeof(LNode));
    ptemp->next = NULL;
    ptemp->data=e;
    if (Q->front = NULL) {
        Q->front = Q->rear = ptemp;
    }
    Q->len++;
    return true;
}
bool De_Queue(LinkQueue* Q, int* e) {
    if (Q->front == NULL)return false;
    LNode* p = Q->front;
    Q->front = p->next;
    *e = p->data;
    Q->len--;
    if (Q->front == NULL) {
        Q->rear = NULL;
    }
    free(p);
    return true;
}
void Queue_Show(LinkQueue* Q) {
    LNode* node = Q->front;
    printf("队列值：");
    while (node != NULL) {
       printf("%d、", node->data);
        node = node->next;
    }
    printf("\n");
}
int main() {
    int i = -1;
    LinkQueue Q;
    Queue_Init(&Q);
    printf("队列判空：%s\n", Queue_Empty(&Q) ? "空" : "非空");
    Queue_En(&Q, 10);
    Queue_En(&Q, 20);
    Queue_En(&Q, 30);
    Queue_En(&Q, 40);
    Queue_En(&Q, 50);
    Queue_Show(&Q);
    printf("队列长度：%d\n\n", Queue_Length(&Q));
    De_Queue(&Q, &i);
    printf("出队列值：%d\n", i);
    Queue_Show(&Q);
    printf("队列长度：%d\n\n", Queue_Length(&Q));
    De_Queue(&Q, &i);
    printf("出队列值：%d\n", i);
    Queue_Show(&Q);
    printf("队列长度：%d\n\n", Queue_Length(&Q));
    printf("队列判空：%s\n", Queue_Empty(&Q) ? "空" : "非空");
    return 0;
}*/

//循环队列，取余
/*
#include <stdio.h>
#include <stdlib.h>
#define ElemType int
#define MAX_SIZE 10
typedef struct {
    ElemType data[MAX_SIZE]; 
    int front, rear; 
} SqQueue;
void Queue_Init(SqQueue& Q) {
   Q.rear = 0; 
   Q.front = 0; 
   //若Elemtepe *base要分配内存Q.base=(Elemtype*)malloc(sizeof(Elemtype));
}
bool Queue_IsEmpty(SqQueue Q) {
    if (Q.rear == Q.front)
        return true; 
    else
        return false; 
}
bool Queue_En(SqQueue& Q, ElemType x) {
    if ((Q.rear + 1) % MAX_SIZE == Q.front) {
        return false; 
    }
    Q.data[Q.rear] = x; 
    Q.rear = (Q.rear + 1) % MAX_SIZE; 
    return true; 
}
bool Queue_De(SqQueue& Q, ElemType& x) {
    if (Q.rear == Q.front)
        return false; 
    x = Q.data[Q.front]; 
    Q.front = (Q.front + 1) % MAX_SIZE;
    return true; 
}
int main() {
    SqQueue myQueue;
    Queue_Init(myQueue); 
    for (int i = 1; i <= 5; ++i) {
        Queue_En(myQueue, i * 10);
    }
    while (!Queue_IsEmpty(myQueue)) {
        ElemType frontElem;
        Queue_De(myQueue, frontElem);
        printf("出队元素：%d\n", frontElem);
    }
    return 0;
}*/

//双端队列
/*
#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100  
typedef struct {
    int data[MAX_SIZE];
    int front;  
    int rear;   
} Deque;
void Deque_Init(Deque& Q) {
    Q.front = 0; 
    Q.rear = 0;
}
int isEmpty(Deque& Q) {
    return (Q.front == Q.rear);
}
int isFull(Deque& Q) {
    return (Q.front == (Q.rear + 1) % MAX_SIZE);
}
void Deque_InsertFront(Deque& Q, int element) {
    if (Q.front == (Q.rear + 1) % MAX_SIZE) {
        printf("双端队列已满，无法插入元素\n");
    }
    // 先移动，在插值。和在队尾插入元素是相反的
    Q.front = (Q.front - 1 + MAX_SIZE) % MAX_SIZE;  // 循环向前移动头指针
    Q.data[Q.front] = element;  // 在队头插入元素
}
void Deque_InsertRear(Deque& Q, int element) {
    if (Q.front == (Q.rear + 1) % MAX_SIZE) {
        printf("双端队列已满，无法插入元素\n");
    }
    Q.data[Q.rear] = element;  // 在队尾插入元素
    Q.rear = (Q.rear + 1) % MAX_SIZE;  // 循环向后移动尾指针
}
int Deque_DeleteFront(Deque& Q) {
    if (Q.front == Q.rear) {
        printf("双端队列为空，无法删除元素\n");
        return -1;  // 返回一个特殊值表示错误
    }
    int element = Q.data[Q.front];
    Q.front = (Q.front + 1) % MAX_SIZE;  // 循环向后移动头指针
    return element;
}
// 从队尾删除元素
int Deque_DeleteRear(Deque& Q) {
    if (Q.front == Q.rear) {
        printf("双端队列为空，无法删除元素\n");
        return -1;  // 返回一个特殊值表示错误
    }
    Q.rear = (Q.rear - 1 + MAX_SIZE) % MAX_SIZE;  // 循环向前移动尾指针
    return Q.data[Q.rear];
}
void Deque_print(Deque Q) {
    // 输出队列中的值
    printf("队列中的值: ");
    int i;
    for (i = Q.front; i != Q.rear; i = (i + 1) % MAX_SIZE) {
       printf("%d ", Q.data[i]);
    }
    printf("\n");
}
int main() {
    Deque Q;
   Deque_Init(Q);
    // 在队头插入元素
    Deque_InsertFront(Q, 1);
    Deque_InsertFront(Q, 2);
    // 在队尾插入元素
    Deque_InsertRear(Q, 3);
    Deque_InsertRear(Q, 4);
    Deque_print(Q);
    // 从队头删除元素
    int frontElement = Deque_DeleteFront(Q);
    printf("从队头删除元素: %d\n", frontElement);
    Deque_print(Q);
    // 从队尾删除元素
    int rearElement = Deque_DeleteRear(Q);
    printf("从队尾删除元素: %d\n", rearElement);
    Deque_print(Q);
    return 0;
}*/
