/*#include<iostream>
using namespace std;
int main() {
	int c[1000];
	for (int j = 0;j < 100;j++)
		c[j] = j;
	int t=0,m, n,i=0,k=0;
	cin >> m;
	cin >> n;
	while (t < n) {
		if (c[i] != -1) {
			k++;
			if (k == m) {
				cout << c[i] << "chuquan" << endl;
				c[i] = -1;t++; k = 0;
			}
			i = (i + 1) % n;
		}
	}
		for(i=0;i<n;i++)
			if (c[i] != -1)
			{
				cout << c[i] << "liuxia:" << endl;break;
			}
		return 0;
}*/

/*
#include<iostream>
using namespace std;
int gcd(int n1, int n2) {
	while (n2 != 0)
	{
		int temp = n2;
		n2 = n1 % n2;
		n1 = temp;
	}
	return n1;
}
int main() {
	int a, b;
	cout << "shuru" << endl;
	cin >> a >> b;
	cout << gcd(a, b) << endl;
	return 0;
}*/

/*
#include<iostream>
using namespace std;
extern int cnt = 0;
void move(int n, char s, char d) {
	cout << n << "cong" << s << "dao" << d << endl;
	cnt++;
}
void han(int n, char s, char m, char d)
{
	if (n == 1)move(1, s, d);
	else
	{
		han(n - 1, s, d, m);;
		move(n, s, d);
		han(n - 1, m, s, d);
	}
}
int main() {
	int n;
	cout << "shuru" << endl;
	cin >> n;
	han(n, 'A', 'B', 'C');
	cout << cnt;
	return 0;
}*/

/*
#include<iostream>
#include<string>
using namespace std;
void longest(const char* str, char* longs) {
	int leng = 0, max = 0, start = 0;
	for (int i = 0;str[i] != 0;i++) {
		if (str[i] != ' ') {
			leng++;
			if (i == 0 || str[i - 1] == ' ')start = i;
			else {
				if (leng > max)
				{
					max = leng;
					strncpy(longs, str+start, max);
					longs[max] = '\0';
				}
				leng= 0;
			}
		}
		if (leng > max) {
			strncpy(longs, str+start, leng);longs[leng] = '\0';
		}
	}
}
int main() {
	char c1[1000], c2[100];
	cin.getline(c1, 1000);
	longest(c1, c2);
	cout << c2;
	return 0;

}
*/

/*
#include<iostream>
using namespace std;
char* mystr(char* str1, const char* str2) {
	char* temp = str1;while (*str2 != '\0') {
		*str1 = *str2;
		str1++;
		str2++;
	}
	*str1 = '\0';
	return temp;
}
int main() {
	char st[20];char p[] = "asdaa";char* copy;
	copy = mystr(st, p);cout << p << st << endl;
	return 0;
}
*/
/*
#include<iostream>
using namespace std;
const int M = 5, N = 4;
void fun(int a[5][4], int* sum) {
	*sum = 0;
	for(int i=0;i<M;i++)
	{
		int* min = &a[i][0];
		for (int j = 0;j < N;j++)
		{
			if (a[i][j] < *min)
				*min = a[i][j];
		}
		*sum += *min;
	}
}
*/
/*
#include<iostream>
using namespace std;
void print(int n, char c, int*p) {
	int i, j,r, k, w,t;
	p += n * 5;
	for (int i = 0;i < 5;i++)
	{
		w = 8,t=p[i];
		for(int j=0;j<4;j++)
		{
			r = t / w;
			if (r == 1)cout << c;
			else cout << ' ';
			t = t % w;
			w /= 2;
		}
		cout << endl;
	}
}
int main() {
	int l[10][5] = { {15,9,9,9,15},{1,1,1,1,1},{15,1,15,8,15},{15,1,15,1,15},{9,9,15,1,1},{15,8,15,1,15},{15,8,15,9,15},{15,1,1,1,1},{15,9,15,9,15},{15,9,15,1,15} };
	int n;
	char c;
	cin >> n;
	cin >> c;
	print(n, c, &l[0][0]);
	return 0;
}
*/
/*
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
vector<int> vec1;
int main() {
	vec1.push_back(1);
	vec1.push_back(10);
	vector<int>v = { 1,2,3,4,5 };
	stack<int>stk;
	stk.push(30);
	stk.push(40);
	stk.push(20);
	cout << stk.size() << endl;
	cout << vec1.size()-v.size();
}*/


/*
#include<iostream>
#include<cstring>
#include<cstdlib>
#include<iomanip>
using namespace std;
class opera {
	char name[20];
	int ts[4];
	int es[4];
	int ps[4];
	int income;
public:
	opera();
	void set_name(char []);
	void set_ps(int[]);
	void booking(int, int);
	void refund(int, int);
	void print();
	~opera();
};
opera::opera() {
	strcpy_s(name, "未命名");
	int s[] = { 20,100,240,300 };
	for (int i = 0;i < 4;i++)
	{
		ts[i] = s[i];
		es[i] = ts[i];
		ps[i] = 0;
	}
	income = 0;
}
void opera::set_name(char n[]) {
	strcpy_s(name, n);
}
void opera::set_ps(int p[]) {
	for (int i = 0;i < 4;i++)
		ps[i] = p[i];
}
void opera::booking(int g,int n){
	if (es[g] >= n) {
		es[g] -= n;income += n * ps[g];
	}
	else cout << "失败" << endl;
}
void opera::refund(int g, int n) {
	es[g] += n;
	income -= ps[g] * n;
}
opera::~opera() {
	cout << "票房如下" << endl;
}

void opera::print() {
	cout << "戏曲名" << setw(30) << name;
	cout << setw(20) << "1" << setw(20) << "2" << setw(20) << "3" << setw(20) << "4" << endl;
	int i;
	cout << "piaojia";
	for (i = 0;i < 4;i++)
		cout << setw(10) << ps[i];
	cout << endl;
	cout << "zongshu";
	for (i = 0;i < 4;i++)
		cout << setw(10) << ts[i];
	cout << endl;
	cout << "keshou";
	for (i = 0;i < 4;i++)
		cout << setw(10) << es[i];
	cout << endl;
	cout << "zongru" << setw(30) << income<< endl;

}
int main() {
	opera p1;
	p1.print();
	int p[] = { 700,380,180,80 };
	p1.set_ps(p);
	p1.booking(0, 8);
	p1.booking(1, 10);
	p1.booking(3, 4);
	p1.booking(2, 1);
	p1.print();
	return 0;
}*/

/*
#include<iostream>
using namespace std;
void sort(int arr[], int n)
{
	int min, i, j, temp;
	for (i = 0;i < n - 1;i++)
	{
		min = i;
		for (j = i + 1;j < n;j++)
		{
			if (arr[j] < arr[min])min = j;
		}
		if (min != i) {
			temp = arr[i];
			arr[i] = arr[j];
			arr[j] = temp;
		}
	}
}
int main() {
	int arr[] = {63,56,23,4,13,98,69};
	int n = sizeof(arr) / sizeof(arr[0]);
	for (int i = 0;i <n;i++)
		cout<< arr[i];
	sort(arr, n);
	for (int i = 0;i < n;i++)
		cout << arr[i]<<' ';
	return 0;
}
*/


/*
#include<iostream>
using namespace std;
int main() {
	int i, j, k, a[5] = {43,56,98,14,30}, temp;
	for (i = 0;i < 4;i++)
	{
		for (j = i+1;j < 5;j++)
			if (a[j] > a[j + 1])
			{
				temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
	}
	for (i = 0;i < 5;i++)
		cout << a[i] << ' ';
	return 0;
}*/
/*
#include<iostream>
#include<cstring>
using namespace std;
class people {
	int a;
	char c[14];
	int b[10];
public:
	people(char* x, int n, int* y) {
		a=n;
		strcpy(c, x);
		for (int i = 0;i < 10;i++)
			b[i] = y[i];
	}
	int set_a(int n) { a = n; }
	int set_b(int n[]) { for (int i = 0;i < 10;i++)b[i] = n[i]; }
	char set_c(char m[]) { strcpy(c, m); }
	int get_a() { return a; }
	char* get_c() { return c; }
	int* get_b() { return b; }
};
int main() {
	people p1("1234567890yuio", 6, "1234567890"), p2;
	p2.set_a()

}
*/
/*
#include<iostream>
using namespace std;
void insert(int arr[], int n) {
	for (int i = 1;i < n;i++)
	{
		int kew = arr[i];
		int j = i -1;
		while (j >= 0 && arr[j] > kew) {
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = kew;

	}
}
int main() {
	int arr[] = {8, 5, 9, 1, 4, 3};
	int n = sizeof(arr) / sizeof(arr[0]);
	for (int i = 0;i < n;i++)
		cout << arr[i];
	insert(arr, n);
	for (int i = 0;i < n;i++)
		cout << arr[i] << '\t';
	return 0;
}*/

/*
#include<iostream>
using namespace std;
int main() {
	int n;
	int arr[10] = {10,20,30,40,50,60,70,80,90};//90shiarr[8]
	cout << "shuru:" << endl;
	cin >> n;
	int i=8;
	while (i>=0&&n<arr[i]) {
		arr[i+1] = arr[i];
		i--;
	}
	arr[i+1] = n;
	for (int j = 0;j < 10;j++)
		cout << arr[j]<<'\t';
	return 0;
}*/



/*
#include<iostream>
using namespace std;
int main() {
	int matrix[5][4];
	cout << "shuru:" << endl;
	for (int i = 0;i < 5;i++) {
		for (int j = 0;j < 4;j++)
			cin >> matrix[i][j];
	}
	int cnt = 0;
	for (int i = 1;i < 4;i++) {
		for (int j = 1;j < 3;j++)
			if (matrix[i][j] > matrix[i - 1][j] && matrix[i][j] > matrix[i + 1][j] && matrix[i][j] > matrix[i][j + 1] && matrix[i][j] > matrix[i][j - 1])
				cnt++;
	}
	cout << cnt;
	return 0;
}*/

#include<iostream>
using namespace std;
int main() {
	int i, j, a[5] = { 43,56,98,14,30 }, temp;
	for (i = 0;i < 4;i++)
	{
		for (j = i + 1;j < 5;j++)
			if (a[j] > a[i])
			{
				temp = a[i];
				a[i] = a[j];
				a[j] = temp;
			}
	}
	for (i = 0;i < 5;i++)
		cout << a[i] << ' ';
	return 0;
}