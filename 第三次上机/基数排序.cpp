//最低位优先LSD
//最高位优先MSD，递归
//用10个桶，如果是数组存储会浪费空间，用链表节省空间
//用双端队列优化
//分配：On，收集O（n+r）*d,辅助空间O（r）,稳定
/*
#include <iostream>
#include <vector>
using namespace std;

void countingSort(vector<int>& arr, int exp) {
    int n = arr.size();
    vector<int> output(n);
    vector<int> count(10, 0);

    // 统计每个数字出现的次数
    for (int i = 0; i < n; i++) {
        count[(arr[i] / exp) % 10]++;
    }

    // 计算累积次数
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    // 构建输出数组
    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }

    // 将输出数组复制回原数组
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

void radixSort(vector<int>& arr) {
    if (arr.empty()) return;
    int max_num = arr[0];
    for (int num : arr) {
        if (num > max_num) {
            max_num = num;
        }
    }
    for (int exp = 1; max_num / exp > 0; exp *= 10) {
        countingSort(arr, exp);
    }
}

int main() {
    vector<int> arr = { 170, 45, 75, 90, 802, 24, 2, 66 };
    radixSort(arr);
    cout << "排序后的数组: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}*/

//优化
/*
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void radixSort(vector<int>& arr) {
    if (arr.empty()) return;
    int max_num = arr[0];
    for (int num : arr) {
        if (num > max_num) {
            max_num = num;
        }
    }
    for (int exp = 1; max_num / exp > 0; exp *= 10) {
        vector<queue<int>> buckets(10);
        int n = arr.size();
        for (int i = 0; i < n; i++) {
            int digit = (arr[i] / exp) % 10;
            buckets[digit].push(arr[i]);
        }
        int index = 0;
        for (int i = 0; i < 10; i++) {
            while (!buckets[i].empty()) {
                arr[index++] = buckets[i].front();
                buckets[i].pop();
            }
        }
    }
}
int main() {
    vector<int> arr = { 170, 45, 75, 90, 802, 24, 2, 66 };
    radixSort(arr);
    cout << "排序后的数组: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}
*/
