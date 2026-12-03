#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long ll;

void solve() 
{
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; ++i) 
    {
        cin >> a[i];
    }
    ll current_S = a[0];
    ll dp_val = 0;
    ll max_term = 2 * a[0]; 
    ll ans_tracker = a[0];

    for (int i = 1; i < n; ++i) 
    {
        dp_val = max_term - current_S;
        current_S += a[i];
        ans_tracker = max(ans_tracker, dp_val + current_S);
        max_term = max(max_term, dp_val + a[i] + current_S);
    }
    cout << ans_tracker - current_S << "\n";
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) 
    {
        solve();
    }
    return 0;
}