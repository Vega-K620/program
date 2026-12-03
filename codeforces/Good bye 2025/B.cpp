#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

void solve() 
{
    string r;
    cin >> r;
    int n = r.length();
    int cost_edge = 0;
    if (r[0] != 's') cost_edge++;
    if (r[n-1] != 's') cost_edge++;
    vector<vector<int>> dp(n, vector<int>(2, 0));
    for (int i = 1; i <= n - 2; ++i) 
    {
        dp[i][0] = max(dp[i-1][0], dp[i-1][1]);
        if (r[i] == 'u') 
        {
            dp[i][1] = dp[i-1][0] + 1;
        } else 
        {
            dp[i][1] = -1e9;
        }
    }

    int max_u = max(dp[n-2][0], dp[n-2][1]);
    int total_u = 0;
    for(char c : r) if(c == 'u') total_u++;
    
    cout << total_u - max_u << endl;
}

int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        solve();
    }
    return 0;
}