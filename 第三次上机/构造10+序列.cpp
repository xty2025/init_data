/*
#include<iostream>
#include<cstdlib>
using namespace std;
void Qsort(int arr[], int n) {
	int i = 0, j = 0, k = n - 1;
	while (j<=k) {
		if (arr[j] < 0) {
			swap(arr[i], arr[j]);
			i++;j++;
		}
		else if (arr[j] == 0) {
			arr[j] = arr[j];
			j++;
		}
		else {
			swap(arr[j], arr[k]);
			k--;
		}
	}
}
int main() {
	int arr[7] = { -3,0,9,0,-4,6,0 };
	Qsort(arr, 7);
	for (int i = 0;i < 6;i++)
		cout << arr[i] << ' ';
	return 0;
}*/