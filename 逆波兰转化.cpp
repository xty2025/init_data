/*#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100
typedef struct Node {
    char data;
    struct Node* next;
} Node;
typedef struct {
    Node* top;
} Stack;
// ��ʼ��ջ
void initStack(Stack* s) {
    s->top = NULL;
}

// ���ջ�Ƿ�Ϊ��
int isEmpty(Stack* s) {
    return s->top == NULL;
}

// ���ջ�Ƿ�Ϊ�����������ǲ�����ջ�Ĵ�С�������������ʵ���ϲ��ᱻ����
int isFull(Stack* s) {
    return 0;
}

// ��ջ������Ԫ��
void push(Stack* s, char item) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = item;
    newNode->next = s->top;
    s->top = newNode;
}

// ��ջ���Ƴ�Ԫ��
char pop(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        exit(1);
    }
    Node* temp = s->top;
    char item = temp->data;
    s->top = s->top->next;
    free(temp);
    return item;
}

// �鿴ջ��Ԫ��
char peek(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        exit(1);
    }
    return s->top->data;
}

int precedence(char op) {
    if (op == '+' || op == '-') {
        return 1;
    }
    if (op == '*' || op == '/') {
        return 2;
    }
    return 0;
}

void infixToPostfix(char infix[], char postfix[]) {
    Stack operators;
    initStack(&operators);
    int i = 0, j = 0;
    while (infix[i] != '\0') {
        if (infix[i] == ' ') {
            i++;
            continue;
        }
        if (infix[i] >= 'a' && infix[i] <= 'z') {
            postfix[j++] = infix[i++];
        }
        else if (infix[i] == '(') {
            push(&operators, infix[i++]);
        }
        else if (infix[i] == ')') {
            while (!isEmpty(&operators) && peek(&operators) != '(') {
                postfix[j++] = pop(&operators);
            }
            pop(&operators); // Remove '('
            i++;
        }
        else {
            while (!isEmpty(&operators) && precedence(peek(&operators)) >= precedence(infix[i])) {
                postfix[j++] = pop(&operators);
            }
            push(&operators, infix[i++]);
        }
    }
    while (!isEmpty(&operators)) {
        postfix[j++] = pop(&operators);
    }
    postfix[j] = '\0';
}

int main() {
    char infix[MAX_SIZE], postfix[MAX_SIZE];
    printf("Enter infix expression: ");
    fgets(infix, MAX_SIZE, stdin); // ʹ�� fgets ������ȡһ������
    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);

    return 0;
}
*/

//poly����ʽ����
/*
 #include <stdio.h>
 #include <stdlib.h>
using namespace std;
// �������ʽ�ڵ�Ľṹ
typedef struct Node {
    int coefficient;  // ϵ��
    int exponent;     // ָ��
    struct Node* next; // ָ����һ���ڵ��ָ��
} Node,*LNode;
// ����һ���½ڵ�
Node* createNode(int coeff, int exp) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->coefficient = coeff;
    newNode->exponent = exp;
    newNode->next = NULL;
    return newNode;
}
// ����ڵ㵽����ʽ��
void insertNode(LNode &head, int coeff, int exp) {//*��ȡֵ*head��
    Node* newNode = createNode(coeff, exp);
    if (head == NULL) {
        head = newNode;
    }
    else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
// ��ӡ����ʽ
void printPolynomial(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%dx^%d", temp->coefficient, temp->exponent);
        if (temp->next != NULL) {
            printf(" + ");
        }
        temp = temp->next;
    }
    printf("\n");
}

// ����ʽ���
Node* addPolynomials(Node* poly1, Node* poly2) {
    Node* result = NULL;
    Node* temp1 = poly1;
    Node* temp2 = poly2;

    while (temp1 != NULL && temp2 != NULL) {
        if (temp1->exponent > temp2->exponent) {
            insertNode(result, temp1->coefficient, temp1->exponent);
            temp1 = temp1->next;
        }
        else if (temp1->exponent < temp2->exponent) {
            insertNode(result, temp2->coefficient, temp2->exponent);
            temp2 = temp2->next;
        }
        else {
            int sumCoeff = temp1->coefficient + temp2->coefficient;
            if (sumCoeff != 0) {
                insertNode(result, sumCoeff, temp1->exponent);
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
    }
    // �����һ������ʽ����ʣ���ֱ�����ӵ������
    while (temp1 != NULL) {
        insertNode(result, temp1->coefficient, temp1->exponent);
        temp1 = temp1->next;
    }

    while (temp2 != NULL) {
        insertNode(result, temp2->coefficient, temp2->exponent);
        temp2 = temp2->next;
    }

    return result;
}
// ������
int main() {
    Node* poly1 = NULL;
    Node* poly2 = NULL;
    Node* result = NULL;

    // ������һ������ʽ 5x^2 + 4x^1 + 2x^0
    insertNode(poly1, 5, 2);
    insertNode(poly1, 4, 1);
    insertNode(poly1, 2, 0);

    // �����ڶ�������ʽ 3x^3 + 4x^1 + 1x^0
    insertNode(poly2, 3, 3);
    insertNode(poly2, 4, 1);
    insertNode(poly2, 1, 0);
    printf("��һ������ʽ: ");
    printPolynomial(poly1);
    printf("�ڶ�������ʽ: ");
    printPolynomial(poly2);
    result = addPolynomials(poly1, poly2);
    printf("��Ӻ�Ķ���ʽ: ");
    printPolynomial(result);
    return 0;
}*/


#include<stdio.h>
#include<cstdlib>
typedef struct Node {
    int coef, exp;
    Node* next;
}Node;
Node* createNode(int x, int y) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->coef = x;
    newNode->exp = y;
    newNode->next = NULL;
    return newNode;
}
void insertNode(Node* &head, int x, int y) {
    Node* newNode = createNode(x, y);
    if (head == NULL)head = newNode;
    else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}
void combine(Node* head) {
    Node* temp = head;
    while (temp != NULL && temp->next != NULL) {
        if (temp->exp == temp->next->exp) {
            temp->exp += temp->next->exp;
            Node* del = temp->next;
            temp->next = temp->next->next;
            free(del);
        }
        else temp = temp->next;
    }
}
Node* multi(Node* poly1, Node* poly2) {
    Node* result = NULL;
    Node* temp1 = poly1;
    while (temp1 != NULL) {
        Node* temp2 = poly2;
        while (temp2 != NULL) {
            int coef_new = temp1->coef*temp2->coef;
            int exp_new = temp1->exp + temp2->exp;
            insertNode(result, coef_new, exp_new);
            temp2 = temp2->next;
        }
        temp1 = temp1->next;
    }
    combine(result);
    return result;
}
void printPolynomial(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%dx^%d", temp->coef, temp->exp);
        if (temp->next != NULL) {
            printf(" + ");
        }
        temp = temp->next;
    }
    printf("\n");
}
int main() {
    Node* poly1 = NULL;
    Node* poly2 = NULL;
    Node* result = NULL;
    // ������һ������ʽ 5x^2 + 4x^1 + 2x^0
    insertNode(poly1, 5, 2);
    insertNode(poly1, 4, 1);
    insertNode(poly1, 2, 0);
    // �����ڶ�������ʽ 3x^3 + 4x^1 + 1x^0
    insertNode(poly2, 3, 3);
    insertNode(poly2, 4, 1);
    insertNode(poly2, 1, 0);
    printf("��һ������ʽ: ");
    printPolynomial(poly1);
    printf("�ڶ�������ʽ: ");
    printPolynomial(poly2);
    result = multi(poly1, poly2);
    printf("��Ӻ�Ķ���ʽ: ");
    printPolynomial(result);
    return 0;
}
/*
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace  std;
const int MAX=110;
struct node {
    int w;
    vector<int>child;
}Node[MAX];
bool cmp(int a, int b) {
    return Node[a].w > Node[b].w;
}
int m, n, S;
int path[MAX];
void DFS(int index, int numNode, int sum) {
    if (sum > S)return;
    if (sum == S) {
        if (Node[index].child.size() != 0)return;//��Ҷ�ӽ�㣻
        for (int i = 0;i < numNode;i++) {
            printf("%d", Node[path[i]].w);
            if (i < numNode - 1)printf(" ");
            else
                printf("\n");
        }
        return;
    }
    for (int i = 0;i < Node[index].child.size();i++) {
        int child = Node[index].child[i];//�ڵ�index�ĵ�i���ڵ���;
        path[numNode] = child;
        DFS(child, numNode + 1, sum + Node[child].w);
    }
}
int main() {
    scanf_s("%d%d%d", &n, &m, &S);
    for (int i = 0;i < n;i++) {
        scanf_s("%d", &Node[i].w);
    }
    int id, k, child;
    for (int i = 0;i < m;i++) {
        scanf_s("%d%d", &id, &k);//�������child��;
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

/*
#include <stdio.h>
#include <stdlib.h>
typedef struct TreeNode {
    struct TreeNode* lchild;
    struct TreeNode* rchild;
    int data;
    int height; // ����һ���߶��ֶ�
} TreeNode;
int height(TreeNode* node) {
    if (node == NULL)
        return -1;
    return node->height;
}
void updateHeight(TreeNode* node) {
    int leftHeight = height(node->lchild);
    int rightHeight = height(node->rchild);
    node->height = (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}
int getBalanceFactor(TreeNode* node) {
    if (node == NULL)
        return 0;
    return height(node->lchild) - height(node->rchild);
}
// ����ת - LLƽ����ת���ҵ���ת��
TreeNode* LL(TreeNode* node) {
    TreeNode* newRoot = node->lchild;
    node->lchild = newRoot->rchild;
    newRoot->rchild = node;
    updateHeight(node);
    updateHeight(newRoot);
    return newRoot;
}
// ����ת - RRƽ����ת������ת��
TreeNode* RR(TreeNode* node) {
    TreeNode* newRoot = node->rchild;
    node->rchild = newRoot->lchild; 
    newRoot->lchild = node;
   updateHeight(node);
    updateHeight(newRoot);
    return newRoot;
}
TreeNode* insert(TreeNode* root, int data) {
    // �����Ϊ�գ�����һ���½ڵ㲢����
    if (root == NULL) {
        TreeNode* newNode = (TreeNode*)malloc(sizeof(TreeNode));
        newNode->data = data;
        newNode->lchild = NULL;
       newNode->rchild = NULL;
        newNode->height = 0;
       return newNode;
    }
    if (data < root->data)
        root->lchild = insert(root->lchild, data);
    else if (data > root->data)
        root->rchild = insert(root->rchild, data);
    else
        return root; // �Ѵ�����ֵͬ�Ľڵ㣬������
    updateHeight(root);
    int balance = getBalanceFactor(root);
    // ƽ������ ���� 0 �������ӣ�С�� 0 �����Һ���
    // ��������������ӵ������� LL
    if (balance > 1 && data < root->lchild->data)
        return LL(root);
    // ������������Һ��ӵ������� RR
    if (balance < -1 && data > root->rchild->data)
        return RR(root);
    // ��������������ӵ������� LR
    if (balance > 1 && data > root->lchild->data) {
        root->lchild = RR(root->lchild);
        return LL(root);
    }
    // ������������Һ��ӵ������� RL
    if (balance < -1 && data < root->rchild->data) {
        root->rchild = LL(root->rchild);
        return RR(root);
   }
    return root; // ���ظ��º�ĸ��ڵ�
}
void preorderTraversal(TreeNode* root) {
    if (root == NULL)
        return;
    printf("%d ", root->data);
    preorderTraversal(root->lchild);
    preorderTraversal(root->rchild);
}
void inorderTraversal(TreeNode* root) {
    if (root == NULL)
        return;
    inorderTraversal(root->lchild);
    printf("%d ", root->data);
    inorderTraversal(root->rchild);
}
// ������
int main() {
    int arr[6] = { 15, 3, 7, 10, 9, 8 };
    TreeNode* root = NULL;
    for (int i = 0; i < 6; i++) {
        root = insert(root, arr[i]);
    }
    printf("������������");
    inorderTraversal(root);
    printf("\n");
    printf("ǰ����������");
    preorderTraversal(root);
    return 0;
}*/
/*
#include<stdio.h>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
using namespace std;
struct node {
    int w, h;
    node* l, * r;
};
node* newNode(int v) {
    node* Node = new node;
    Node->w= v;
    Node->h = 1;
    Node->l = Node->r = NULL;
    return Node;
}
int geth(node* root) {
    if (root == NULL)return 0;
    else return root->h;
}
int getBS(node* root) {
    return geth(root->l) - geth(root->r);
}
void uph(node* root) {
    root->h = max(geth(root->l), geth(root->r)) + 1;
}
void L(node*& root) {
    node* temp = root->r;
    root->r = temp->l;
    temp->l = root;
    uph(root);uph(temp);
    root = temp;
}
void R(node*& root) {
    node* temp = root->l;
    root->l = temp->r;
    temp->r = root;
    uph(root);uph(temp);
    root = temp;
}
void insert(node*& root, int v) {
    if (root == NULL) {
        root = newNode(v);
        return;
    }
    if (v < root->w) {
        insert(root->l, v);
        uph(root);
        if (getBS(root) == 2) {
            if (getBS(root->l) == 1)R(root);
            else if (getBS(root->l) == -1) {
                L(root->l);R(root);
            }
        }
    }
        else {
            insert(root->r, v);
            uph(root);
            if (getBS(root) == -2) {
                if (getBS(root->r) == -1)L(root);
                else if (getBS(root->r) == 1) { R(root->r);L(root); }
            }
        }
    }
node* create(int data[], int n) {
    node* root = NULL;
    for (int i = 0;i < n;i++) {
        insert(root, data[i]);
    }
    return root;
}
void preorder(node* root) {
    if (root == NULL)
        return;
    printf("%d ", root->w);
    preorder(root->l);
    preorder(root->r);
}
void inorder(node* root) {
    if (root == NULL)
        return;
    inorder(root->l);
    printf("%d ", root->w);
    inorder(root->r);
}
int main() {
    int arr[15] = { 19,24,65,3,8,78,45,12,89,63,11,22,66,90,4 };
    node *root=create(arr, 15);
    printf("PRE:");
    preorder(root);
    printf("\n");
    printf("IN");
    inorder(root);
    return 0;
}*/



//BFS+DFS
#include<cstdio>
#include<queue>
using namespace std;
#define M 1000
#define INF 100000000
bool inq[M] = { false };
bool vis[M] = { false };
/*
int n, G[M][M];
void DFS(int u, int depth) {
    vis[u] = true;
    for (int v = 0;v < n;v++) {
        if (vis[v] == false && G[u][v] != INF)
            DFS(v, depth + 1);
    }
}
void travalDFS() {
    for (int u = 0;u < n;u++) {
        if (vis[u] == false)DFS(u, 1);
    }
}
void BFS(int u) {
    queue<int>q;
    q.push(u);
    inq[u] = true;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v = 0;v < n;v++) {
            if (inq[v] == false && G[u][v] != INF) {
                q.push(v);
                inq[v] = true;
            }
        }
    }
}
void travalBFS() {
    for (int u = 0;u < n;u++) {
        if (inq[u] == false)
            BFS(u);
    }
}*/
int n;
vector<int>Adj[M];
void BFSN(int u) {
    queue<int>q;
    q.push(u);
    inq[u] = true;
    while (!q.empty()) {
        int u = q.front();
        for (int i = 0;i < Adj[u].size();i++) {
            int v = Adj[u][v];
            if (inq[v] == false) {
                q.push(v);
                inq[v] = true;
            }
        }
    }
}
void tracalBFSN(void) {
    for (int u = 0;u < n;u++) {
        if (inq[u] == false) {
            BFSN(u);
        }
    }
}