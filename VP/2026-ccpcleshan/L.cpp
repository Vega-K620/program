#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    if(n==1)
    {
        cout<<0<<"\n";
        return;
    }
    str=" "+str;
    vector<vector<int>> dp(n+3,vector<int>(2,-INF));
    dp[1][0]=0;
    dp[1][1]=-INF;
    dp[2][0]=str[1]==str[2];
    dp[2][1]=str[1]==str[2];
    for(int i=3;i<=n;i++)
    {
        dp[i][0]=max(dp[i-1][0]+(str[i]==str[i-1]),dp[i-1][1]+(str[i]==str[i-2]));
        dp[i][1]=max(dp[i-2][0]+(str[i]==str[i-2]),dp[i-2][1]+(str[i]==str[i-3]));
    }
    cout<<max(dp[n][0],dp[n][1])<<"\n";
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