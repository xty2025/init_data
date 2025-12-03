/*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void quicksort(vector<int>& arr, int l, int r) {
	if (l >= r)return;
	int pivot = arr[r];
	int i = l - 1;
	for (int j = l;j < r;j++) {
		if (arr[j] < pivot) {
			i++;
			swap(arr[i], arr[j]);
		}
	}
	swap(arr[i + 1], arr[r]);
	int partitionindex = i + 1;
	quicksort(arr, l, partitionindex - 1);
	quicksort(arr, partitionindex + 1, r);
}
int main() {
	vector<int>arr = { 39,58,23,17,98,56,24,12,97,43 };
	quicksort(arr, 0, 9);
	for (int i = 0;i <= 9;i++) {
		cout << arr[i] << '\t';
	}
	cout << endl;
	return 0;
}*/



//sk-3b19211435b64f2e9d24ba908c6aeb4b