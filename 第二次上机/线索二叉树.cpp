/*
#include <stdio.h>
#define LINK 0
#define THREAD 1
#define maxsize 1000

typedef struct node {
    char data;
    struct node* lchild, * rchild;
    int ltag, rtag, visited; // 标记线索，有了才默认为1；
} node, * bitree;

bitree pre; // 定义前驱指针

typedef struct {
    bitree a[maxsize];
    int top;
} seqstack;

// 构建二叉树
bitree buildtree() {
    char c;
    node* p;
    c = getchar();
    if (c == '0') return nullptr;
    p = new node;
    p->data = c;
    p->ltag = p->rtag = THREAD;
    p->visited = 0; // 初始化 visited 标记
    p->lchild = buildtree();
    if (p->lchild != nullptr) p->ltag = LINK;
    p->rchild = buildtree();
    if (p->rchild != nullptr) p->rtag = LINK;
    return p;
}

// 中序线索化
void InThread(bitree& p, bitree& pre) {
    if (p) {
        InThread(p->lchild, pre);
        if (!p->lchild) {
            p->lchild = pre;
            p->ltag = THREAD;
        }
        if (pre && !pre->rchild) {
            pre->rchild = p;
            pre->rtag = THREAD;
        }
        pre = p;
        InThread(p->rchild, pre);
    }
}

// 后序线索化
void PostThreading(bitree p) {
    if (!p) return;
    PostThreading(p->lchild);
    PostThreading(p->rchild);
    if (!p->lchild) {
        p->lchild = pre;
        p->ltag = THREAD;
    }
    if (pre && !pre->rchild) {
        pre->rchild = p;
        pre->rtag = THREAD;
    }
    pre = p;
    printf("%c", p->data);
    p->visited = 0;
}
// 构建后序线索二叉树
int buildTHtr(bitree& thrt, bitree t) {
    thrt = new node;
    thrt->ltag = thrt->rtag = LINK;
    thrt->rchild = thrt;
    if (!t) thrt->lchild = thrt;
    else {
        thrt->lchild = t;
        pre = thrt;
        printf("\n");
        PostThreading(t);
        printf("\n");
        pre->rchild = thrt;
        // thrt->rchild=pre;
    }
    return 1;
}

// 后序遍历线索二叉树
int PostOderTraverThr(bitree T) {
    seqstack s;
    s.top = -1;
    bitree p = T->lchild;
    // 第一个节点
    while (p != T) {
        while (p->ltag == LINK || p->rtag == LINK) {
            while (p->ltag == LINK && p->lchild->visited == 0) {
                if (p->rtag == LINK)
                    s.a[++s.top] = p;
                p = p->lchild;
            }
            if (p->rtag == LINK)
                p = p->rchild;
        }
        printf("%c", p->data);
        p->visited = 1;
        while (p->rtag == THREAD && p->rchild != T) {
            p = p->rchild;
            printf("%c", p->data);
            p->visited = 1;
        }
        if (s.top >= 0) {
            p = s.a[s.top--];
        }
        else {
            break;
        }
    }
    return 1;
}
int main() {
    bitree thrt, t;
    t = buildtree();   //abc00d00e0fg000
    buildTHtr(thrt, t);
    printf("\n");
    PostOderTraverThr(thrt);
    printf("\n\n");
    return 0;
}*/