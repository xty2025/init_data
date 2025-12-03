/*
#include<stdio.h>
#define maxsize 10
typedef struct node {
    char data;
    struct node* lchild, * rchild;
} node,*bitree;
typedef struct {
    bitree a[maxsize];  
    int top;
}seqstack;
bitree buildtree()
{
    char c;
    node* p;
    c = getchar();
    if (c == '0')return(0);
    p = new(node);
    p->data = c;
    p->lchild = buildtree();
    p->rchild = buildtree();
    return(p);
}
void preorder1(bitree t)//这是非递归先序实现
{
    seqstack s;
    s.top = -1;//置栈空
    while ((t) || (s.top != -1))
    {
        while (t)
        {
            printf("%c", t->data);
            if (t->rchild != NULL)
                s.a[++s.top] = t;//入栈
            t = t->lchild;
        }
        if (s.top > -1) {
            t = s.a[s.top--];//出栈
            t = t->rchild;
        }
    }
}
void PreOrder(bitree t)
{
    seqstack s;
    s.top = -1;
    s.a[++s.top] = 0;
    while (t) {
        printf("%c", t->data);
        if (t->rchild != NULL)
            s.a[++s.top] = t->rchild;
        if (t->lchild != NULL)
            t = t->lchild;
        else t = s.a[s.top--];
    } //endwhile
}
void PreOrderRL(bitree t)//后序3
{
    seqstack s;
    s.top = -1;
    s.a[++s.top] = 0;
    char b[100];
    int i, cur = 0;
    while (t) {
        printf("%c", t->data);
        b[cur++] = t->data;
        if (t->lchild != NULL)
            s.a[++s.top] = t->lchild;
        if (t->rchild != NULL)
            t = t->rchild;
        else t = s.a[s.top--];
    } //endwhile
    for (i = cur - 1;i >= 0;i--)
        printf("///%c", b[i]);//用vector.reverse（）反向
}
void DLR(bitree root)
{
    if (!root)return;
    printf("%c", root->data); //访问D
    DLR(root->lchild); //递归遍历左子树
    DLR(root->rchild); //递归遍历右子树
}
void midorder(bitree t) //这是非递归中序实现，也适合先序
{
    if (!t)return;
    seqstack s;
    s.top = -1;//置栈空
    while ((t) || (s.top != -1))
    {
        while (t)
        {   //printf(" %c  ", t->data);//也适合先序
            s.a[++s.top] = t;//入栈
            t = t->lchild;
        }
        if (s.top > -1) {
            t = s.a[s.top--];
            printf("%c", t->data);
            t = t->rchild;
        }
    }
}

void LDR(bitree root)
{
    if (!root)return;
    LDR(root->lchild);
    printf("%c", root->data);
    LDR(root->rchild);
}
void postorder(bitree t)//这是非递归后序实现，也适合先序/中序
{
    if (!t)return;
    bitree lastvist = t;//初始化，只要是地址,且不为0即可!
    seqstack s;
    s.top = -1;//置栈空
    while (t || s.top != -1)
    {
        while (t)
        {
            //printf("%c", t->data);//也适合先序
            s.a[++s.top] = t;//入栈
            t = t->lchild;
        }
        t = s.a[s.top];
        if (t->rchild != lastvist)
        {
            //printf("%c", t->data);//也适合中序
            t = t->rchild;
            if (!t)
                lastvist = t;
        }
        else
        {
            printf("%c", t->data);//适合后序
            s.top--;    //出栈
            lastvist = t;//更新
            t = 0;//使下一循环直接取栈顶
        }
    }
}

void LRD(bitree root)
{
    if (!root)return;
    LRD(root->lchild);
    LRD(root->rchild);
    printf("%c", root->data);
}
int main()
{
    bitree t;
    t = buildtree();   //  测试用例：abc00d00e0fg000
    printf("\n非递归前序遍历：\n");
    PreOrderRL(t);
    printf("\n递归前序遍历：\n");
    DLR(t);
    printf("\n非递归中序遍历：\n");
    midorder(t);
    printf("\n递归中序遍历：\n");
    LDR(t);
    printf("\n非递归后序遍历：\n");
    postorder(t);
    printf("\n递归后序遍历：\n");
    LRD(t);
    printf("\n");
}*/
