#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> day(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>day[i];
    }
    vector<vector<int>> dp(n+1,vector<int> (3,INF));
    dp[0][0]=dp[0][1]=dp[0][2]=0;
    for(int i=1;i<=n;i++)
    {
        dp[i][0]=min({dp[i-1][0]+1,dp[i-1][1]+1,dp[i-1][2]+1});
        if(day[i]==1||day[i]==3)
        {
            dp[i][1]=min(dp[i-1][0],dp[i-1][2]);
        }
        if(day[i]==2||day[i]==3)
        {
            dp[i][2]=min(dp[i-1][0],dp[i-1][1]);
        }
    }
    cout<<min({dp[n][0],dp[n][1],dp[n][2]})<<"\n";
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