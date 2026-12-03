#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> num(n),dp(n,INF);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    dp[0]=0;
    for(int i=0;i<n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            if(i+j>n-1)break;
            dp[i+j]=min(dp[i+j],dp[i]+abs(num[i]-num[i+j]));
        }
    }
    cout<<dp[n-1]<<"\n";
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