//三元组的顺序表
/*
#include<stdio.h>
#define MAX 12500
typedef struct {
	int i, j;
	int e;
}Triple;
typedef struct {
	Triple data[MAX+1];
	int mu, tu, nu;
}TS;
int trans(TS M, TS& T) {
	T.mu = M.nu;T.nu = M.mu;T.tu = M.tu;
	int col, num[MAX],cpot[MAX];
	if (T.tu) {
		for (col = 1;col <= M.nu;col++) num[col] = 0;
		for (int t = 1;t <= M.tu;t++)++num[M.data[t].j];
		cpot[1] = 1;//第一列肯定第一次出现的序号=1;
		for (col = 2;col <= M.nu;++col)cpot[col] = cpot[col - 1] + num[col - 1];
		int p, q;
		for ( p = 1;p <= M.tu;p++) {
			col = M.data[p].j;q = cpot[col];
			T.data[q].i = M.data[p].j;
			T.data[q].j = M.data[p].i;
			T.data[q].e = M.data[p].e;
			++cpot[col];//++q;
		}
	}
	return 0;
}*/
//矩阵压缩存储
//下三角行序，上三角列序；
