#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
// 根据题目 n <= 200000，开大一点
const int MAXN = 200005;
int cnt[MAXN]; 

// 检查是否存在长度 <= k 的子区间包含 0 到 limit-1
bool check(int limit, int n, int k, const vector<int>& a) {
    if (limit == 0) return true;
    
    vector<int> current_cnt(limit, 0); 
    int found_count = 0;
    int l = 0;
    
    for (int r = 0; r < n; ++r) {
        // 只统计小于 limit 的数
        if (a[r] < limit) {
            if (current_cnt[a[r]] == 0) {
                found_count++;
            }
            current_cnt[a[r]]++;
        }
        
        // 当凑齐了 0...limit-1 所有数时
        while (found_count == limit) {
            // 检查当前窗口长度是否满足 <= k
            if (r - l + 1 <= k) return true;
            
            // 尝试收缩左边界
            if (a[l] < limit) {
                current_cnt[a[l]]--;
                if (current_cnt[a[l]] == 0) {
                    found_count--;
                }
            }
            l++;
        }
    }
    return false;
}

void solve() {
    int n, k;
    if (!(cin >> n >> k)) return;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // 核心修改：high 设为 k - 1
    // 因为最终剩余 k-1 个元素，MEX 最大只能是 k-1 (即包含 0, 1, ..., k-2)
    // 即使 check(k) 为真（找到了 0...k-1），我们也必须删掉一个，导致 MEX 降回 k-1。
    int low = 0, high = k - 1; 
    int ans = 0;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (check(mid, n, k, a)) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}