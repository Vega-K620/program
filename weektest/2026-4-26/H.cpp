#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long ll;

int main() {
    int A, B, N;
    if (!(cin >> A >> B >> N)) return 0;

    // 1. 初始旅馆位置
    vector<int> hotels = {0, 990, 1010, 1970, 2030, 2940, 3060, 3930, 4060, 4970, 5030, 5990, 6010, 7000};

    // 2. 读入新增旅馆
    for (int i = 0; i < N; ++i) {
        int m;
        cin >> m;
        hotels.push_back(m);
    }

    // 3. 必须排序，因为 DP 是线性向前的
    sort(hotels.begin(), hotels.end());

    // 4. 定义 DP 数组
    // dp[i] 代表到达 hotels[i] 的方案数
    vector<ll> dp(hotels.size(), 0);
    dp[0] = 1; // 起点

    // 5. 状态转移
    for (int i = 1; i < hotels.size(); ++i) {
        for (int j = 0; j < i; ++j) {
            int dist = hotels[i] - hotels[j];
            if (dist >= A && dist <= B) {
                dp[i] += dp[j];
            }
        }
    }

    // 6. 输出到达 7000KM（即最后一个旅馆）的方案数
    cout << dp.back() << endl;

    return 0;
}