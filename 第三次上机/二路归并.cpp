/*#include <stdio.h>
#define maxn 100
void merge(int A[], int L1, int R1, int L2, int R2) {
    int i = L1, j = L2;
    int temp[maxn], index = 0;
    while (i <= R1 && j <= R2) {
        if (A[i] <= A[j]) {
            temp[index++] = A[i++];
        }
        else {
            temp[index++] = A[j++];
        }
    }
    while (i <= R1) {
        temp[index++] = A[i++];
    }
    while (j <= R2) {
        temp[index++] = A[j++];
    }
    for (int k = 0; k < index; k++) {
        A[L1 + k] = temp[k];
    }
}
void mergeSort(int A[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;
        mergeSort(A, left, mid);
        mergeSort(A, mid + 1, right);
        merge(A, left, mid, mid + 1, right);
    }
}
int main() {
    int A[8] = { 90, 38, 14, 76, 32, 4, 19, 87 };
    mergeSort(A, 0, 7);
    for (int i = 0; i < 8; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    return 0;
}*/
