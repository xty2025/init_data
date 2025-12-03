/*
#include<stdio.h>
#include<cstdlib>
using namespace std;
#define MAXSIZE 12500
typedef struct {
	int i, j;
	int e;
}Triple;//非零的行和列下表
typedef struct {
	Triple data[MAXSIZE + 1];
	int mu, nu, tu;
}TSMatrix;//非零元三元组表，data[0]未用；
void findNonZeroElementsInRow(TSMatrix M, int row) {
    int rpos[MAXSIZE] = {0};int num[MAXSIZE];
    for (int i = 1; i <= M.mu; i++) {
        num[i] = 0;
    }
	for (int k = 1; k <= M.tu; k++) {
		num[M.data[k].i]++;
	}
    rpos[1] = 1;
    for (int i = 2; i <= M.mu; i++) {
        rpos[i] = num[i - 1] + rpos[i - 1];
    }
    int start = rpos[row];
    int end = (row == M.mu) ? M.tu + 1 : rpos[row + 1];
    printf("第 %d 行的非零元素位置：\n", row);
    for (int k = start; k < end; k++) {
        printf("列号: %d, 值: %d\n", M.data[k].j, M.data[k].e);
    }
}
int main() {
    TSMatrix M;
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
    findNonZeroElementsInRow(M, 2);
    return 0;
}
*/