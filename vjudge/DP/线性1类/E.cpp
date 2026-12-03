#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

void solve()
{
    int n,l,r;
    cin>>n>>l>>r;
    vector<vector<int>> dp(n+1,vector<int> (3,0));
    dp[1][0]=(r-l+1)/3;
    dp[1][1]=(r-l+1)/3;
    dp[1][2]=(r-l+1)/3;
    int last=(r-l+1)%3;
    //cout<<last<<"\n";
    for(int i=r;i>r-last;i--)
    {
        dp[1][i%3]++;
    }
    dp[1][0]%=MOD;
    dp[1][1]%=MOD;
    dp[1][2]%=MOD;
    for(int i=2;i<=n;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(j==0)
            dp[i][j]+=(dp[i-1][0]*dp[1][0])%MOD+(dp[i-1][1]*dp[1][2])%MOD+(dp[i-1][2]*dp[1][1])%MOD;
            else if(j==1)
            dp[i][j]+=(dp[i-1][1]*dp[1][0])%MOD+(dp[i-1][2]*dp[1][2])%MOD+(dp[i-1][0]*dp[1][1])%MOD;
            else 
            dp[i][j]+=(dp[i-1][2]*dp[1][0])%MOD+(dp[i-1][1]*dp[1][1])%MOD+(dp[i-1][0]*dp[1][2])%MOD;
            dp[i][j]%=MOD;
        }
    }
    cout<<dp[n][0]%MOD<<"\n";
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