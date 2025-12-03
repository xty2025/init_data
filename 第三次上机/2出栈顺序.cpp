/*#include <iostream>
#include <vector>
#include <stack>
// 检查序列是否是有效的栈出栈序列
bool isValidStackSequence(const std::vector<int>& sequence) {
    std::stack<int> stack;
    int index = 0;
    int n = sequence.size();
    for (int num = 1; num <= n; ++num) {
        stack.push(num);
        while (!stack.empty() && stack.top() == sequence[index]) {
            stack.pop();
            index++;
        }
    }
    return stack.empty();
}
// 递归生成排列并筛选出以 2 为第二个元素的有效出栈序列
void generateSequences(int n, std::vector<int>& current, int depth) {
    if (depth == n) {
        if (current[1] == 2 && isValidStackSequence(current)) {
            for (int i = 0; i < n; ++i) {
                std::cout << current[i];
                if (i < n - 1) {
                    std::cout << " ";
                }
            }
            std::cout << std::endl;
        }
        return;
    }
    for (int num = 1; num <= n; ++num) {
        bool isPresent = false;
        for (int i = 0; i < depth; ++i) {
            if (current[i] == num) {
                isPresent = true;
                break;
            }
        }
        if (!isPresent) {
            current[depth] = num;
            generateSequences(n, current, depth + 1);
        }
    }
}
int main() {
    int n;
    std::cout << "请输入 n 的值: ";
    std::cin >> n;
    std::cout << "2 为二:" << std::endl;
    std::vector<int> current(n);
    generateSequences(n, current, 0);
    return 0;
}*/

