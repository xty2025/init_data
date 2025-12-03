/*
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
void Shellsort(vector<int>& arr) {
    int n = arr.size();
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            arr[j] = temp;
        }
    }
}
int main() {
    vector<int> arr = { 90, 38, 14, 76, 32, 4, 19, 87 };
    for (int num : arr) {
        cout << num << " ";
    }//iterator;
    cout << endl;
    Shellsort(arr);
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}*/


/*//ตÝน้
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void insertSort(vector<int>& arr,int start,int gap) {
    int n = arr.size();
    for (int i = start + gap;i < n;i += gap) {
        int key = arr[i];
        int j = i - gap;
        while (j >= 0 && arr[j] > key) {
            arr[j + gap] = arr[j];
            j-=gap;
        }
        arr[j + gap] = key;
    }
}
void ShellSort(vector<int>& arr, int gap) {
    if (gap <= 0)return;
    for (int i = 0;i < gap;i++) {
        insertSort(arr, i, gap);
    }
    ShellSort(arr, gap / 2);
}
int main() {
    vector<int>arr = { 35,546,786,248,903,234,768,89,12,45,654 };
    ShellSort(arr, arr.size() / 2);
    for (int iterator : arr) {
        cout << iterator << " ";
    }
    cout<<endl;
    return 0;
}*/
