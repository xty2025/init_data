/*
#include<iostream>
#include<vector>
#include<algorithm>
#include<ctime>
using namespace std;
int random_partition(vector<int>& arr, int l, int r) {
	int pivot = arr[r];
	int i = l;
	for (int j = l;j < r;j++) {
		if (arr[j] < pivot) {
			swap(arr[i], arr[j]);
			i++;
		}
	}
	swap(arr[i], arr[r]);
	return i;
}
int quicksort(vector<int>& arr, int l, int r, int k) {
	if (r == l)return arr[l];
	int p = l + rand() % (r - l + 1);
	swap(arr[r], arr[p]);
	int pos = random_partition(arr, l, r);
	if (pos == k - 1)return arr[pos];
	else if (pos < k - 1)return quicksort(arr, pos + 1, r, k);
	else return quicksort(arr, l, pos - 1, k);
}
int findK(vector<int>& arr, int k) {
	srand(time(0));
	return quicksort(arr, 0, arr.size() - 1, k);
}
int main() {
	vector<int>arr = { 34,567,13,897,346,905,124,457,78 };
	int k = 2;
	int ans=findK(arr, k);
	cout << ans;
	return 0;
}*/


