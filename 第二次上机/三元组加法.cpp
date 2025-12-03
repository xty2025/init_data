/*
#include <stdio.h>
#include <stdlib.h>
#define MAXSIZE 1000
typedef struct {
    int i, j;
    int e;
} Triple;
typedef struct {
    Triple data[MAXSIZE + 1];
    int mu, nu, tu;
} TSMatrix;
void MultiplySparseMatrix(TSMatrix A, TSMatrix B, TSMatrix* C) {
    if (A.nu != B.mu) {
        printf("矩阵 A 的列数与矩阵 B 的行数不相等，无法相乘！\n");
        return;
    }
    C->mu = A.mu;
    C->nu = B.nu;
    C->tu = 0;
    int ctemp[MAXSIZE + 1] = { 0 };//存放A行*B列的积
    int arow, brow, p, q;
    for (arow = 1; arow <= A.mu; arow++) {
        for (int col = 1; col <= B.nu; col++) {
            ctemp[col] = 0;
        }
        for (p = 1; p <= A.tu; p++) {
            if (A.data[p].i == arow) {
                int bcol = A.data[p].j;
                for (q = 1; q <= B.tu; q++) {
                    if (B.data[q].i == bcol) {
                        ctemp[B.data[q].j] += A.data[p].e * B.data[q].e;
                    }
                }
            }
        }
        for (int col = 1; col <= B.nu; col++) {
            if (ctemp[col] != 0) {
                C->tu++;
                C->data[C->tu].i = arow;
                C->data[C->tu].j = col;
                C->data[C->tu].e = ctemp[col];
            }
        }
    }
}
void PrintSparseMatrix(TSMatrix M) {
    printf("矩阵行数: %d, 列数: %d, 非零元素个数: %d\n", M.mu, M.nu, M.tu);
    for (int i = 1; i <= M.tu; i++) {
        printf("行: %d, 列: %d, 值: %d\n", M.data[i].i, M.data[i].j, M.data[i].e);
    }
}
int main() {
    TSMatrix A, B, C;
    A.mu = 2;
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
    B.nu = 2;
    B.tu = 3;
    B.data[1].i = 1;
    B.data[1].j = 1;
    B.data[1].e = 4;
    B.data[2].i = 2;
    B.data[2].j = 2;
    B.data[2].e = 5;
    B.data[3].i = 3;
    B.data[3].j = 1;
    B.data[3].e = 6;
    printf("矩阵 A:\n");
    PrintSparseMatrix(A);
    printf("矩阵 B:\n");
    PrintSparseMatrix(B);
    MultiplySparseMatrix(A, B, &C);
    printf("矩阵 A 与矩阵 B 相乘的结果矩阵 C:\n");
    PrintSparseMatrix(C);
    return 0;
}*/
/*
#include <iostream>
#include <Eigen/Dense>
using namespace std;
using namespace Eigen;
int main() {
    Matrix4d A;
    A << 1, 2, 3, 4,
        5, 6, 7, 8,
        9, 10, 11, 12,
        13, 14, 15, 16;
    Matrix4d B;
    B << 17, 18, 19, 20,
        21, 22, 23, 24,
        25, 26, 27, 28,
        29, 30, 31, 32;
    Matrix4d C = A * B;
    cout << "矩阵 A:" << endl;
    cout << A << endl;
    cout << "矩阵 B:" << endl;
    cout << B << endl;
    cout << "矩阵 A 和 B 相乘的结果 C:" << endl;
    cout << C << endl;
    return 0;
}*/