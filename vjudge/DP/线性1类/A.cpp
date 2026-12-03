#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

void solve()
{
    int t,k,maxnum=0;
    cin>>t>>k;
    vector<pair<int,int>> query(t);
    for(int i=0;i<t;i++)
    {
        cin>>query[i].first>>query[i].second;
        maxnum=max(maxnum,query[i].second);
    }
    vector<int> dp(maxnum+1,0);
    dp[0]=1;
    for(int i=1;i<=maxnum;i++)
    {
        dp[i]+=dp[i-1]%MOD;
        if(i-k>=0)
        {
            dp[i]+=dp[i-k]%MOD;
        }
    }
    dp[0]=0;
    for(int i=0;i<=maxnum;i++)
    {
        dp[i]+=dp[i-1];
        dp[i]%=MOD;
    }
    for(int i=0;i<t;i++)
    {
        cout<<(dp[query[i].second]-dp[query[i].first-1]+MOD)%MOD<<"\n";
    }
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