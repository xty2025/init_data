/*题干：公司有编号为 1 到 n 的 n 个工程师，给你两个数组 speed 和 efficiency ，其中 speed[i] 和 efficiency[i] 分别代表第 i 位工程师的速度和效率。请你返回由最多 k 个工程师组成的​​​​​最大团队表现值。
团队表现值的定义为：一个团队中[所有工程师速度的和]乘以他们[效率值中的最小值]。
问题：请针对这个问题设计高效算法，先叙述算法设计思路，再给出伪代码，最后分析时间和空间复杂度。
【参考答案】
以每一个人的效率作为一个团队里的最小效率，来构建团队。
比如说，我们选择A的效率为最小效率，接着我们就可以在比A效率高的人里面选 K - 1个，来得到最大的 speed_sum。
找最大的speed_sum的过程等于经典的 TOP K 问题，可以由最小堆求解。
时间复杂度: O(NlogN + NlogK)
空间复杂度：O（N + K）?*/
//优先队列实现最小堆
/*
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
// 定义工程师结构体
using namespace std;
struct Engineer {
    int speed;
    int efficiency;
};
bool com(Engineer &a,Engineer &b) {
    return a.efficiency > b.efficiency;
}
int findm(int n, vector<int>& sp, vector<int>& es, int k) {
    vector<Engineer>engs(n);
    for (int i = 0;i < n;i++) {
        engs[i].speed = sp[i];
        engs[i].efficiency = es[i];
    }
    sort(engs.begin(), engs.end(), com);//传入之后先根据主要因素排序，之后再做乘法
    priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    int speedSum = 0;
    int maxperf = 0;
    for (const auto& iterator : engs) {
        minHeap.push(iterator.speed);
        speedSum += iterator.speed;
        if (minHeap.size() > k) {
            speedSum -= minHeap.top();
            minHeap.pop();
        }
        int perf = speedSum * iterator.efficiency;
        if (perf > maxperf)maxperf = perf;
    }
    return maxperf;
}//思想：动态规划，每次在优先队列中加入，通过iterator迭代，每次加入一个，如果最后的大了，pop堆顶，每次计算最大的maxperf.
*/
//TO(nlogn+klogn)
//VO(n+k)//先开的优先队列的长度，和engs的长度vector.size()。
