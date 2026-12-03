#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    vector<vector<int>> dp(n+1,vector<int> (2,INF));
    dp[1][0]=num[1];
    dp[0][1]=0;
    for(int i=2;i<=n;i++)
    {
        dp[i][0]=min(dp[i-1][1]+num[i],dp[i-2][1]+num[i]+num[i-1]);
        dp[i][1]=min(dp[i-1][0],dp[i-2][0]);
    }
    cout<<min(dp[n][0],dp[n][1])<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}