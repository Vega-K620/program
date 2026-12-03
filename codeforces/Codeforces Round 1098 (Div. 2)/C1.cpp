#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    string sa;
    ll n;
    cin >> sa >> n;
    vector<ll> num(n);
    for (int i = 0; i < n; i++) cin >> num[i];
    
    ll x = num[0], y = num[1];
    if (x > y) swap(x, y);
    
    ll a = stoll(sa);
    int len = sa.length();
    ll min_diff = 4e18;

    // 情况 1：短一位，全部填最大值 y
    if (len > 1) {
        ll b_short = 0;
        for (int i = 0; i < len - 1; i++) b_short = b_short * 10 + y;
        min_diff = min(min_diff, abs(a - b_short));
    } else if (x == 0) {
        min_diff = min(min_diff, a);
    }

    // 情况 2：长一位，首位尽量小，后续全部填最小值 x
    if (len < 19) {
        ll b_long = (x == 0) ? y : x;
        for (int i = 0; i < len; i++) b_long = b_long * 10 + x;
        min_diff = min(min_diff, abs(a - b_long));
    }

    // 情况 3：相同位数
    for (int i = 0; i <= len; i++) {
        ll prefix = 0;
        bool match = true;
        for (int j = 0; j < i; j++) {
            ll digit = sa[j] - '0';
            if (digit == x || digit == y) {
                prefix = prefix * 10 + digit;
            } else {
                match = false;
                break;
            }
        }
        if (!match) continue;

        if (i == len) {
            min_diff = min(min_diff, abs(a - prefix));
            continue;
        }

        // 核心修正：在分歧点枚举填入 x 或 y，然后分别测试“全 x”和“全 y”后缀
        for (ll d : {x, y}) {
            ll cur = prefix * 10 + d;
            
            ll temp_x = cur, temp_y = cur;
            for (int j = i + 1; j < len; j++) temp_x = temp_x * 10 + x;
            for (int j = i + 1; j < len; j++) temp_y = temp_y * 10 + y;
            
            min_diff = min(min_diff, abs(a - temp_x));
            min_diff = min(min_diff, abs(a - temp_y));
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