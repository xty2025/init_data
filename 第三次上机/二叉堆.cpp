/*
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void heap(vector<int>& arr, int n, int index) {
    int large = index;
    int l = 2 * large + 1;
    int r = 2 * large + 2;
    // 比较元素值而非索引
    if (l < n && arr[l] > arr[large]) large = l;
    if (r < n && arr[r] > arr[large]) large = r;
    if (large != index) {
        swap(arr[index], arr[large]);
        // 递归调整子树
        heap(arr, n, large);
    }
}
void heapsort(vector<int>& arr) {
    int n = arr.size();
    // 构建最大堆
    for (int i = n / 2 - 1; i >= 0; i--) {
        // 代码 heap(arr, i, 0); 错误，这里应该是 heap(arr, n, i);
        heap(arr, n, i);
    }
    // 依次将堆顶元素与末尾元素交换，并调整堆
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heap(arr, i, 0);
    }
}
void print(const vector<int>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}
int main() {
    vector<int> arr = { 2143,5654,2345,1209,7786,4320,7677,9075,2343,1345,7545 };
    heapsort(arr);
    print(arr);
    return 0;
}
*//*
n / 2 - 1 的意义：在完全二叉树里，最后一个非叶子节点的索引是 n / 2 - 1。从这个节点开始往前调整，就能保证所有子树都满足最大堆的性质。
循环方向：循环从 n / 2 - 1 开始，逐步递减到 0。这是因为要先把底层的子树调整成最大堆，再调整上层的子树，保证最终整个树是最大堆。
heap(arr, n, i) 的
作用：heap 函数的作用是把以索引 i 为根节点的子树调整成最大堆。n 表示数组的长度，用来确定子节点是否越界

swap(arr[0], arr[i]) 的作用：在最大堆中，堆顶元素（索引为 0）是当前未排序部分的最大值。把堆顶元素和未排序部分的最后一个元素交换，就能把最大值放到数组的末尾。
heap(arr, i, 0) 的作用：交换之后，堆的结构可能被破坏，需要重新调整堆。此时未排序部分的长度变为 i，所以调用 heap 函数把以索引 0 为根节点的子树调整成最大堆。
循环方向：循环从 n - 1 开始，逐步递减到 1。每次循环都会把当前未排序部分的最大值放到数组的末尾，最终实现整个数组的排序
*/
//即每次排序后把最大的扔到最后到要重新调整对=堆。


/*
#include <iostream>
#include <vector>

// 调整以 index 为根的子树为大根堆
void heapify(std::vector<int>& arr, int n, int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    // 如果左子节点存在且大于当前最大值
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // 如果右子节点存在且大于当前最大值
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // 如果最大值不是当前节点，则交换它们的位置
    if (largest != index) {
        std::swap(arr[index], arr[largest]);
        std::cout << "交换节点 " << index << " 和 " << largest << " 后，数组状态: ";
        for (int num : arr) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
        // 继续调整交换后的子树
        heapify(arr, n, largest);
    }
}
// 建立大根
void buildMaxHeap(std::vector<int>& arr) {
    int n = arr.size();
    // 从最后一个非叶子节点开始调整
    for (int i = n / 2 - 1; i >= 0; i--) {
        std::cout << "开始调整以节点 " << i << " 为根的子树" << std::endl;
        heapify(arr, n, i);
        std::cout << "完成以节点 " << i << " 为根的子树调整，当前数组状态: ";
        for (int num : arr) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
    }
}
int main() {
    // std::vector<int> arr = { 45, 36, 65, 96, 75, 11, 25, 48 };
    std::vector<int>arr = {33,44,21,8,19,123,46,78,11};
    std::cout << "初始数组: ";
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    // 建立大根堆
    buildMaxHeap(arr);
    std::cout << "最终建立的大根堆为: ";
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}*/


//逐层换，换完之后还有可能会乱顺序，所以要递归调用heap函数
//从3开始，不变，2不变，1会变，变后再考虑3的变化情况，变完之后到0变，变后再递归后面，直至不再变化调整完毕。




//小顶堆：每次把最小的往前放：

/*
#include <iostream>
#include <vector>
// 下沉操作，将当前节点调整到合适位置以满足小顶堆性质，并打印交换过程
void siftDown(std::vector<int>& arr, int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    // 检查左子节点是否小于当前节点
    if (left < n && arr[left] < arr[smallest])
        smallest = left;
    // 检查右子节点是否小于当前节点
    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    // 如果最小节点不是当前节点，则交换并继续下沉
    if (smallest != i) {
        std::swap(arr[i], arr[smallest]);
        std::cout << "交换后数组状态: ";
        for (int num : arr) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
        siftDown(arr, n, smallest);
    }
}
// 构建小顶堆并打印交换过程
void buildMinHeap(std::vector<int>& arr) {
    int n = arr.size();
    std::cout << "初始数组: ";
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    // 从最后一个非叶子节点开始，依次进行下沉操作
    for (int i = n / 2 - 1; i >= 0; i--) {
        siftDown(arr, n, i);
    }
}

int main() {
    std::vector<int> arr = { 16,19,10,15,4,23,36,20 };
    buildMinHeap(arr);

    std::cout << "最终小顶堆: ";
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}*/
