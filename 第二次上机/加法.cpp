/*
#include <iostream>
#define MAXSIZE 1000
using namespace std;
typedef struct {
    int i, j;
    int e;
} Triple;
typedef struct {
    Triple data[MAXSIZE + 1];
    int mu, nu, tu;
} TSMatrix;
bool AddSparseMatrix(TSMatrix A, TSMatrix B, TSMatrix* C) {
    if (A.mu != B.mu || A.nu != B.nu) {
        cout << "error" << endl;
        return false;
    }
    C->mu = A.mu;
    C->nu = A.nu;
    C->tu = 0;
    int pa = 1, pb = 1, pc = 1;
    while (pa <= A.tu && pb <= B.tu) {
        if (A.data[pa].i < B.data[pb].i || (A.data[pa].i == B.data[pb].i && A.data[pa].j < B.data[pb].j)) {
            C->data[pc] = A.data[pa];
            pa++;
            pc++;
        }
        else if (A.data[pa].i > B.data[pb].i || (A.data[pa].i == B.data[pb].i && A.data[pa].j > B.data[pb].j)) {
            C->data[pc] = B.data[pb];
            pb++;
            pc++;
        }
        else {
            int sum = A.data[pa].e + B.data[pb].e;
            if (sum != 0) {
                C->data[pc].i = A.data[pa].i;
                C->data[pc].j = A.data[pa].j;
                C->data[pc].e = sum;
                pc++;
            }
            pa++;
            pb++;
        }
    }
    while (pa <= A.tu) {
        C->data[pc] = A.data[pa];
        pa++;
        pc++;
    }
    while (pb <= B.tu) {
        C->data[pc] = B.data[pb];
        pb++;
        pc++;
    }
    C->tu = pc - 1;
    return true;
}
void PrintSparseMatrix(TSMatrix M) {
    cout << "矩阵行数: " << M.mu << ", 列数: " << M.nu << ", 非零元素个数: " << M.tu << endl;
    for (int i = 1; i <= M.tu; i++) {
        cout << "行: " << M.data[i].i << ", 列: " << M.data[i].j << ", 值: " << M.data[i].e << endl;
    }
}
int main() {
    TSMatrix A, B, C;
    A.mu = 3;
    A.nu = 3;
    A.tu = 3;
    A.data[1].i = 1;
    A.data[1].j = 1;
    A.data[1].e = 1;
    A.data[2].i = 1;
    A.data[2].j = 2;
    A.data[2].e = 2;
    A.data[3].i = 2;
    A.data[3].j = 3;
    A.data[3].e = 3;

    B.mu = 3;
    B.nu = 3;
    B.tu = 3;
    B.data[1].i = 2;
    B.data[1].j = 1;
    B.data[1].e = 4;
    B.data[2].i = 1;
    B.data[2].j = 1;
    B.data[2].e = 5;
    B.data[3].i = 2;
    B.data[3].j = 3;
    B.data[3].e = 6;
    cout << "矩阵 A:" << endl;
    PrintSparseMatrix(A);
    cout << "矩阵 B:" << endl;
    PrintSparseMatrix(B);
    if (AddSparseMatrix(A, B, &C)) {
        cout << "result:" << endl;
        PrintSparseMatrix(C);
    }
    return 0;
}
*/