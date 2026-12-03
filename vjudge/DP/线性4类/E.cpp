#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,c;
    cin>>n>>c;
    vector<int> a(n),b(n);
    for(int i=1;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<n;i++)
    {
        cin>>b[i];
    }
    vector<vector<int>> dp(n+1,vector<int> (2,INF));
    dp[1][0]=0;
    dp[1][1]=c;
    for(int i=2;i<=n;i++)
    {
        dp[i][0]=min(dp[i-1][0]+a[i-1],dp[i-1][1]+a[i-1]);
        dp[i][1]=min(dp[i-1][0]+b[i-1]+c,dp[i-1][1]+b[i-1]);
    }
    for(int i=1;i<=n;i++)
    {
        cout<<min(dp[i][0],dp[i][1])<<" ";
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}