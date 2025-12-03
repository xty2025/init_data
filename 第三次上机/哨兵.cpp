/*#include<stdio.h>
using namespace std;
int shaobing(int arr[], int tag) {
	int n = sizeof(arr[0]) / sizeof(arr);
	int last = arr[n - 1];
	arr[n - 1] = tag;
	int i = 0;
	while (arr[i] != tag) { i++;
	}
	arr[n - 1] = last;
	if (i == n - 1 && arr[n - 1] != tag) { return -1; }
	return i;
}
int main() {
		int arr[] = { 1, 3, 5, 7, 9, 11 };
		int size = sizeof(arr) / sizeof(arr[0]);
		int target = 7;
		int result = (arr, target);
		printf("%d", result);
		return 0;
}*/
