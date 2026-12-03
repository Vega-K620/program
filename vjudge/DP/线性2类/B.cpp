#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> tower(1e6+1);
    for(int i=1;i<=n;i++)
    {
        int ip,r;
        cin>>ip>>r;
        tower[ip]=r;
    } 
    vector<int> dp(1e6+1,-INF);
    int ans=0;
    if(tower[0]==0)
    dp[0]=0;
    else
    dp[0]=1;
    for(int i=1;i<=1e6;i++)
    {
        if(tower[i]==0)
        dp[i]=dp[i-1];
        else
        {
            if(i-tower[i]-1<0)
            dp[i]=1;
            else
            dp[i]=dp[i-tower[i]-1]+1;
        }
        ans=max(ans,dp[i]);
    }
    cout<<n-ans<<'\n';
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