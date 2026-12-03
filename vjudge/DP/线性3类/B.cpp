//本质分奇偶找最大子序列和
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,sum=0;
    cin>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        if(i%2==1)sum+=num[i];
    }
    vector<vector<int>> dp(n+1,vector<int>(2,-INF));
    dp[1][0]=dp[1][1]=dp[0][0]=dp[0][1]=0;
    int maxcnt=0;
    for(int i=2;i<=n;i++)
    {
        if(i%2==0)
        {
            dp[i][0]=max(dp[i-2][0]+num[i]-num[i-1],num[i]-num[i-1]);
            maxcnt=max(maxcnt,dp[i][0]);
        }
        else
        {
            dp[i][1]=max(dp[i-2][1]-num[i]+num[i-1],-num[i]+num[i-1]);
            maxcnt=max(maxcnt,dp[i][1]);
        }
    }
    cout<<sum+maxcnt<<"\n";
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