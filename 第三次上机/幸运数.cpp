/*
#include <iostream>
#include <string>
using namespace std;
// 判断一个数是否为幸运数字
bool isLuckyNumber(long long num) {
    string numStr = to_string(num);
    int n = numStr.length();
    // 为 prefixSum 分配内存
    int* prefixSum = new int[n];
    prefixSum[0] = numStr[0] - '0';

    for (int i = 1; i < n; ++i) {
        prefixSum[i] = prefixSum[i - 1] + (numStr[i] - '0');
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j <= i; ++j) {
            int subSum = prefixSum[i] - (j > 0 ? prefixSum[j - 1] : 0);
            if (subSum % 3 == 0) {
                // 释放动态分配的内存
                delete[] prefixSum;
                return true;
            }
        }
    }
    // 释放动态分配的内存
    delete[] prefixSum;
    return false;
}
// 计算区间 [L, R] 内幸运数字的数量
int countLuckyNumbers(long long L, long long R) {
    int count = 0;
    for (long long num = L; num <= R; ++num) {
        if (isLuckyNumber(num)) {
            ++count;
        }
    }
    return count;
}
int main() {
    long long L = 107;
    long long R = 107;
    cout << countLuckyNumbers(L, R) << endl;
    L = 25;
    R = 25;
    cout << countLuckyNumbers(L, R) << endl;    
    L = 17;
    R = 25;
    cout << countLuckyNumbers(L, R) << endl;
    int m, n;
    cin >> m >> n;
    cout << countLuckyNumbers(m, n) << endl;
    return 0;
}*/
