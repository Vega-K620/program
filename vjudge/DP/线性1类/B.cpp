#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

void solve()
{
    int n,k,d;
    cin>>n>>k>>d;
    vector<int> dp(n+1,0),dplow(n+1,0);
    dp[0]=dplow[0]=1;
    int ans=0,out=0;
    for(int i=0;i<n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            if(i+j<=n)
            {
                dp[i+j]+=dp[i];
                dp[i+j]%=MOD;
            }
        }
        for(int j=1;j<d;j++)
        {
            if(i+j<=n)
            {
                dplow[i+j]+=dplow[i];
                dplow[i+j]%=MOD;
            }
        }
    }
    cout<<(dp[n]-dplow[n]+MOD)%MOD<<"\n";
    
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