/*
#include <iostream>
#define MAXSIZE 12500
using namespace std;
typedef struct {
    int i, j;
    int e;
} Triple;
typedef struct {
    Triple data[MAXSIZE + 1];
    int mu, nu, tu;
} TSMatrix;
void FastTRANS(TSMatrix M, TSMatrix* T) {
    T->mu = M.nu;
    T->nu = M.mu;
    T->tu = M.tu;
    int col;
    int num[MAXSIZE] = { 0 };
    int cpot[MAXSIZE];
    if (T->tu) {
        for (int t = 1; t <= M.tu; t++) {
            ++num[M.data[t].j];
        }
        cpot[1] = 1;
        for (col = 2; col <= M.nu; col++) {
            cpot[col] = cpot[col - 1] + num[col - 1];
        }
        for (int p = 1; p <= M.tu; p++) {
            col = M.data[p].j;
            int q = cpot[col];
            T->data[q].i = M.data[p].j;
            T->data[q].j = M.data[p].i;
            T->data[q].e = M.data[p].e;
            ++cpot[col];
        }
    }
    cout << "FastTRANS 函数执行完毕" << endl;
}
void printSparseMatrix(TSMatrix matrix) {
    cout << "矩阵行数: " << matrix.mu << ", 列数: " << matrix.nu << ", 非零元素个数: " << matrix.tu << endl;
    for (int i = 1; i <= matrix.tu; i++) {
        cout << "行: " << matrix.data[i].i << ", 列: " << matrix.data[i].j << ", 值: " << matrix.data[i].e << endl;
    }
}
int main() {
    TSMatrix M, T;
    M.mu = 3; 
    M.nu = 3;  
    M.tu = 3;  
    M.data[1].i = 1;
    M.data[1].j = 2;
    M.data[1].e = 5;
    M.data[2].i = 2;
    M.data[2].j = 3;
    M.data[2].e = 7;
    M.data[3].i = 3;
    M.data[3].j = 1;
    M.data[3].e = 9;
    printSparseMatrix(M);
    FastTRANS(M, &T);
    printSparseMatrix(T);
    return 0;
}*/