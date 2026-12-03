#include <iostream>
#include <vector>

using namespace std;

typedef long long ll;

// 预先算好的前几个质数，足以覆盖 10^18 范围内所有可能的“全因子”情况
int small_primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97, 101};

void solve() {
    int n;
    if (!(cin >> n)) return;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    // 从最小的质数开始尝试
    // 逻辑：只要有一个 a[i] 满足 gcd(a[i], p) == 1，那 p 就是答案。
    // 因为 p 是质数，gcd(a[i], p) == 1 等价于 a[i] % p != 0。
    
    // 我们只需要枚举很小的质数范围
    for (int p = 2; ; p++) {
        // 简单的质数判定（或者直接用上面的预处理数组，这里用简单的）
        bool is_p = true;
        for (int j = 2; j * j <= p; j++) {
            if (p % j == 0) { is_p = false; break; }
        }
        if (!is_p) continue;

        // 核心剪枝：检查 p 是不是所有数的公因子
        bool all_divisible = true;
        for (int i = 0; i < n; i++) {
            if (a[i] % p != 0) {
                // 只要有一个数不被 p 整除，说明 gcd(a[i], p) = 1
                cout << p << "\n";
                return;
            }
        }
        // 如果运行到这里，说明 p 是所有 a[i] 的公因子，继续试下一个 p
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    return 0;
}