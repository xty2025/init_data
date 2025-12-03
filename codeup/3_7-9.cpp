/*#include<iostream>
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
//maopao
*/

/*
#include <iostream>
using namespace std;
// 选择排序函数
void selectionSort(int arr[], int n) {
    int i, j, minIndex, temp;
    for (i = 0; i < n - 1; i++) {
        // 初始化最小元素的索引为当前元素的索引
        minIndex = i;
        // 在未排序的数组部分找到最小元素的索引
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // 将找到的最小元素与当前元素交换位置
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}
int main() {
    int arr[] = {64,25,12,22,11,67,34,98,70};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "原始数组: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    selectionSort(arr, n);
    cout << "排序后的数组: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
*/
/*
#include<iostream>
using namespace std;
void sort(int arr[], int n) {
    int i, j, minIndex, temp;
    for (i = 0; i < n - 1; i++) {
        // 初始化最小元素的索引为当前元素的索引
        minIndex = i;
        // 在未排序的数组部分找到最小元素的索引
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // 将找到的最小元素与当前元素交换位置
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}
int creat(int num[], int n) {
    sort(num, 9);
    for (int i = 0;i < 9;i++)
        cout << num[i] << '\t';
    cout << endl;
    for (int i = 0;i < n;i++)
    {
        num[i] %= 9;
    }
    sort(num, 9);
    int newnum = 0;
    for (int i = 0;i < n;i++) {
        if (num[i] % 2 == 0) {
            newnum = newnum * 10 + num[i];
        }
    }
    return newnum;
}
int main() {
    int number[9];
    cout << "shuru9:" << endl;
    for (int i = 0;i < 9;i++) {
        cin >> number[i];
    }
    int newnum = creat(number, 9);
    cout << newnum << endl;
    return 0;
}
*/
/*
#include <iostream>
#include <string>
using namespace std;
void func(const char str1[], char str2[]) {
    int maxLen = 1;
    int currentLen = 1;
    int start = 0;
    int maxStart = 0;
    for (int i = 0;str1[i] != '\0'; i++) {
        if (str1[i + 1] == str1[i]) {
            currentLen++;
        }
        else {
            if (currentLen > maxLen) {
                maxLen = currentLen;
                maxStart = start;
            }
            currentLen = 1;
            start = i+1;
        }
    }
    for (int i = 0;i < maxLen;i++) {
        str2[i] = str1[i + maxStart];
    }
    str2[maxLen] = '\0';
}
int main() {
    char str[100];
    cout << "请输入一个字符串：" << endl;
    cin.getline(str,100);
    char str2[100];
    func(str, str2);
    cout << str2;
    return 0;
}
*/
/*
#include<iostream>
#include<easyx.h>
#include<graphics.h>
int main() {
    initgraph(640, 640, 0);
    getchar();
    setbkcolor(BLUE);
    cleardevice();
    putimage();
}*/