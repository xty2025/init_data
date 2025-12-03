/*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void insert(vector<int>& arr) {
	int n = arr.size();
	if (n <= 1)return;
	for (int i = 1;i < n;i++) {
		int key = arr[i];
		int j = i - 1;
		while (j >= 0 && arr[j] > key) {
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = key;
	}
}
int main() {
	vector<int>arr = { 198,567,246,908,167,865,347,241,563 };
	insert(arr);
	for (int iterator : arr) 
		cout << iterator << " ";
	cout << endl;
	return 0;
}
*/
