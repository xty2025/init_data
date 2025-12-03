/*
#include <iostream>
#include <cstring>
using namespace std;
const int M = 100;
int dp[M][M] = { 0 };
void LSC(const char* s, char* result) {
    int n = strlen(s);
    if (n <= 0) return;
    int start = 0;
    int maxl = 1;
    for (int i = 0; i < n; i++)
        dp[i][i] = 1;
    for (int i = 0; i < n - 1; i++) {
        if (s[i] == s[i + 1]) {
            dp[i][i + 1] = 1;
            start = i;
            maxl = 2;
        }
    }
    for (int len = 3; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (s[i] == s[j] && dp[i + 1][j - 1]) {
                dp[i][j] = 1;
                if (len > maxl) {
                    start = i;
                    maxl = len;
                }
            }
        }
    }
    strncpy_s(result, M,s + start, maxl);
    result[maxl] = '\0';
}//动态更新每次的dp最大值。
int main() {
    char input[M];
    cout << "请输入一个字符串: ";
    cin.getline(input, M);
    char result[M];
    LSC(input, result);
    cout << "最长回文子串是: " << result << endl;
    return 0;
}*/