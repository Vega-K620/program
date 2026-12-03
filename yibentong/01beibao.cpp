#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int m,n;
    cin>>m>>n;
    vector<int> w(n+1),v(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>w[i]>>v[i];
    }
    vector<int> dp(n+1,0);
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=w[i];j--)
        {
            dp[i]=max(dp[j],dp[j-w[i]]+v[i]);
        }
    }
    cout<<dp[m]<<"\n";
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