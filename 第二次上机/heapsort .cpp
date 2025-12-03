/*
#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
void heap(vector<int>& arr, int n, int index) {
    int large = index;
    int l = 2 * large + 1;
    int r = 2 * large + 2;
    // 比较元素值而非索引
    if (l < n && arr[l] > arr[large]) large = l;
    if (r < n && arr[r] > arr[large]) large = r;
    if (large != index) {
        swap(arr[index], arr[large]);
        // 递归调整子树
        heap(arr, n, large);
    }
}
// 堆排序函数
// 参数使用引用传递 vector<int>& arr，确保修改原数组
void heapsort(vector<int>& arr) {
    int n = arr.size();
    // 构建最大堆
    for (int i = n / 2 - 1; i >= 0; i--) {
        // 原代码 heap(arr, i, 0); 错误，这里应该是 heap(arr, n, i);
        heap(arr, n, i);
    }
    // 依次将堆顶元素与末尾元素交换，并调整堆
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heap(arr, i, 0);
    }
}
void print(const vector<int>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}
int main() {
    vector<int> arr = { 2143,5654,2345,1209,7786,4320,7677,9075,2343,1345,7545 };
    heapsort(arr);
    print(arr);
    return 0;
}
*/
