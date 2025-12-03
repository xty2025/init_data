/*
#include<iostream>
#include<vector>
using namespace std;
int binary(vector<int>& arr, int tag,int left,int right) {
	while (left <= right) {
		int mid = (left + right) / 2;
		if (arr[mid] == tag)return mid;
		else if (arr[mid] < tag)return binary(arr, tag, mid + 1, right);
		else return binary(arr, tag, left, mid - 1);
	}
	return -1;
}
int main() {
	vector<int >arr = { 12,23,34,45,56,67,78,89,90,100 };
	int tag = 89;
	int ans=binary(arr, tag, 0, arr.size() - 1);
	cout << ans << endl;
	return 0;
}*/
