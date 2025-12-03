//利用n个叶子结点和n-1个生成的根节点递归；
/*
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define  MAX_NODE  300     
typedef struct
{
	unsigned int Weight;   
	unsigned int Parent, Lchild, Rchild;
}HTNode;
HTNode HT[MAX_NODE];
char* HC[MAX_NODE];//放编码
void Create_Huffman(unsigned n, HTNode HT[], unsigned m)
{
	unsigned int w;
	unsigned int k, j;
	printf("\n Please input the normalised weights of %d characters:\n", n);
	for (k = 1; k <= m; k++)
	{
		if (k <= n)
		{
			printf("\n Please input weight: w[%d]=?   ", k);
			scanf_s("%d", &w);
			HT[k].Weight = w;
		}             
		else
		HT[k].Weight = 0;
		HT[k].Parent = HT[k].Lchild = HT[k].Rchild = 0;
	}       //初始化n-1个根节点并打印初始结果；                                      
///////////////////////////////////////////////////////////////////////////////////////////////////
	for (k = 1; k <= m; k++)
	{
		printf("\n%8d%8d%8d%8d", HT[k].Weight, HT[k].Parent, HT[k].Lchild, HT[k].Rchild);
	}
	printf("\n-----------being initialized successfully!----------  \n \n \n \n ");
	/////////////////////////////////////////////////////////////////////////////////////////////////
	for (k = n + 1; k <= m; k++)//外循环，每一次找一个节点
	{
		unsigned w1 = 101, w2 = w1;     
		int  p1 = 0, p2 = 0;   

		for (j = 1;j <= k - 1;j++)
		{
			if (HT[j].Parent == 0)//没有父节点的节点
			{
				if (HT[j].Weight < w1)
				{
					w2 = w1;
					p2 = p1;
					w1 = HT[j].Weight;
					p1 = j;
				}//先把1->2,再把最小的weight->1。
				else if (HT[j].Weight < w2)
				{
					w2 = HT[j].Weight;
					p2 = j;
				}//再找比w1大但比w2小的，给w2。得到一组w1min,w2min2；
			}
		}
		HT[k].Lchild = p1;
		HT[k].Rchild = p2;//左小右大
		HT[k].Weight = w1 + w2;
		HT[p1].Parent = k;
		HT[p2].Parent = k;
	}//得到一组结果后把和入队，在外循环创造新节点。
}//用并查集实现更好
void Huff_coding(unsigned n, HTNode HT[])
{
	unsigned int  k, sp, p, fp;
	char* cd;
	cd = (char*)malloc((n + 1) * sizeof(char)); 
	cd[n] = '\0';    
	for (k = 1; k <= n; k++)       
	{
		sp = n;
		p = k;//sp为末尾的索引，p为当前索引。因为从后往前编码对应从叶子到根
		fp = HT[k].Parent;
		for (; fp != 0; p = fp, fp = HT[p].Parent)  
			if (HT[fp].Lchild == p)
				cd[--sp] = '0';
			else  cd[--sp] = '1';//左0右1;
		HC[k] = (char*)malloc((n - sp) * sizeof(char));  //把生成的cd[k]编码放入HC[]数组,再free(cd)
		strcpy_s(HC[k],(n-sp), & cd[sp]);
	}
	free(cd);
}
int main()
{
	int k, m;
	int n = 8;
	m = 2 * n - 1;
	Create_Huffman(n, HT, m);
	///////////////////////////////////////////////////////////////////////////////////////////////////////
	for (k = 1; k <= m; k++)
	{
		printf("\n%8d%8d%8d%8d", HT[k].Weight, HT[k].Parent, HT[k].Lchild, HT[k].Rchild);

	}
	printf("\n ----------being optimized successfully!--------\n");
	///////////////////////////////////////////////////////////////////////////////////////////////////////
	Huff_coding(n, HT);
	///////////////////////////////////////////////////////////////////////////////////////////////////////
	for (k = 1; k <= n; k++)
	{
		printf("\n%d-->%s", k, HC[k]);
	}
	printf("\n ----------being coded successfully!--------\n\n\n");
	return 0;
	////////////////////////////////////////////////////////////////////////////////////////////////////////
}*/
