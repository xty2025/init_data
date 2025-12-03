/*#include <iostream>
#include <cmath>
#include <vector>
using namespace std;
// 检查在 (row, col) 位置放置皇后是否安全
bool safe(vector<int>& board, int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col || abs(board[i] - col) == abs(i - row))
            return false;
    }
    return true;
}
// 递归求解 N 皇后问题并统计解的数量
int NQ(vector<int>& board, int row, int N) {
    if (row == N)
        return 1;
    int count = 0;
    for (int col = 0; col < N; col++) {
        if (safe(board, row, col)) {
            board[row] = col;
            count += NQ(board, row + 1, N);
            // 回溯
            board[row] = -1;
        }
    }
    return count;
}
int main() {
    int N = 8;
    vector<int> board(N, -1);
    int solutionCount = NQ(board, 0, N);
    cout << "N 皇后问题的解的数量为: " << solutionCount << endl;
    return 0;
}*/
