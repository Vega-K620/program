#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,a,b,c;
    cin>>n>>a>>b>>c;
    vector<int> dp(4005,0);
    dp[a]=dp[b]=dp[c]=1;
    for(int i=0;i<=n;i++)
    {
        if(i-a>=0)
        {
            if(dp[i-a]!=0)
            dp[i]=max(dp[i],dp[i-a]+1);
        }
        if(i-b>=0)
        {
            if(dp[i-b]!=0)
            dp[i]=max(dp[i],dp[i-b]+1);
        }
        if(i-c>=0)
        {
            if(dp[i-c]!=0)
            dp[i]=max(dp[i],dp[i-c]+1);
        }
    }
    // for(int i=0;i<=n;i++)
    // {
    //     cout<<dp[i]<<' ';
    // }
    // cout<<"\n";
    cout<<dp[n]<<"\n";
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