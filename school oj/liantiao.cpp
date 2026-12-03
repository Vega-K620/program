#include <iostream>
#include <vector>
#include <algorithm> // 用于 std::sort 和 std::min
#include <numeric>   // 虽然这里没用，但 accumulate 很好用

int main() {
    // 提高 IO 效率
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int n;
    std::cin >> n;

    std::vector<long long> l(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> l[i];
    }

    // 1. 排序
    std::sort(l.begin(), l.end());

    // 2. 初始化 min_cost 为策略0（k=0）的成本
    long long min_cost = (long long)n - 1;
    
    // 3. 初始化牺牲链的成本总和
    long long current_sum_s_k = 0;

    // 4. 循环 k+1 = 1 到 N
    // k_idx 对应 vector 的索引
    for (int k_idx = 0; k_idx < n; ++k_idx) {
        // 牺牲 L[k_idx]
        current_sum_s_k += l[k_idx];

        // 牺牲了 k_idx + 1 条链
        long long num_sacrificed = k_idx + 1;
        
        // 剩下 N - num_sacrificed 条链
        long long chains_left = n - num_sacrificed;
        
        // 需要 (chains_left - 1) 个链接来连接它们
        long long links_needed = chains_left - 1;
        if (links_needed < 0) {
            links_needed = 0; // 如果只剩1条或0条，不需要链接
        }

        // 我们通过牺牲，获得了 current_sum_s_k 个链接
        long long links_we_have = current_sum_s_k;

        // 计算我们还差多少链接
        long long extra_cost = 0;
        if (links_needed > links_we_have) {
            extra_cost = links_needed - links_we_have;
        }

        // 这种策略的总成本
        long long total_cost_k = current_sum_s_k + extra_cost;

        // 5. 更新最小值
        min_cost = std::min(min_cost, total_cost_k);
    }

    // 6. 输出
    std::cout << min_cost << "\n";

    return 0;
}