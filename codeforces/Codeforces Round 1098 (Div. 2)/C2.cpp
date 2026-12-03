#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long; // 使用无符号避免 19位超大数溢出 UB

// 辅助算绝对值差
ull abs_diff(ull a, ull b) {
    return a > b ? a - b : b - a;
}

void solve() {
    string sa;
    int n;
    cin >> sa >> n;
    vector<ull> num(n);
    for (int i = 0; i < n; i++) cin >> num[i];
    
    ull a = stoull(sa);
    int len = sa.length();
    
    // num 本身题目保证是有序递增的，所以直接取头尾
    ull x = num[0];
    ull y = num[n - 1]; 
    
    // 极端特判：如果集合里只有 0，那么能拼出来的数只能是 0
    if (y == 0) {
        cout << a << "\n";
        return;
    }
    
    ull min_diff = 20e18; // 初始一个极大的差距

    // ================= 情况 1：短一位 =================
    if (len > 1) {
        ull b_short = 0;
        for (int i = 0; i < len - 1; i++) b_short = b_short * 10 + y;
        min_diff = min(min_diff, abs_diff(a, b_short));
    } else if (x == 0) {
        min_diff = min(min_diff, a);
    }

    // ================= 情况 2：长一位 =================
    if (len < 19) {
        // 如果 x 是 0，首位不能是 0，取集合里第二小（肯定是大于0的第一个）
        ull b_long = (x == 0 && n > 1) ? num[1] : x;
        for (int i = 0; i < len; i++) b_long = b_long * 10 + x;
        min_diff = min(min_diff, abs_diff(a, b_long));
    }

    // ================= 情况 3：相同位数 =================
    for (int i = 0; i <= len; i++) {
        ull prefix = 0;
        bool match = true;
        
        // 1. 尝试匹配前 i 位
        for (int j = 0; j < i; j++) {
            ull digit = sa[j] - '0';
            bool found = false;
            for (ull d : num) {
                if (d == digit) { found = true; break; }
            }
            if (found) {
                prefix = prefix * 10 + digit;
            } else {
                match = false; // 前缀都无法凑齐，直接结束
                break;
            }
        }
        if (!match) continue;

        // 2. 如果完美匹配到最后一位
        if (i == len) {
            min_diff = min(min_diff, abs_diff(a, prefix));
            continue;
        }

        // 3. 在分歧点 i，把集合里所有的数字都拿来试探一遍
        for (ull d : num) {
            ull cur = prefix * 10 + d;
            
            ull temp_x = cur; // 后缀全接最小的 x
            ull temp_y = cur; // 后缀全接最大的 y
            
            for (int j = i + 1; j < len; j++) temp_x = temp_x * 10 + x;
            for (int j = i + 1; j < len; j++) temp_y = temp_y * 10 + y;
            
            min_diff = min(min_diff, abs_diff(a, temp_x));
            min_diff = min(min_diff, abs_diff(a, temp_y));
        }
    }

    cout << min_diff << "\n";
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}