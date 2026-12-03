#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

// void solve()
// {
//     int n;
//     cin>>n;
//     vector<int> num(1e5+1,0);
//     for(int i=1;i<=n;i++)
//     {
//         int temp;
//         cin>>temp;
//         num[temp]++;
//     }
//     vector<int> dp(1e5+1,-INF);
//     dp[0]=0;
//     dp[1]=num[1];
//     for(int i=2;i<=1e5;i++)
//     {
//         dp[i]=max(dp[i-1],dp[i-2]+num[i]*i);
//     }
//     cout<<dp[1e5]<<"\n";
// }
void solve()
{
    int n;
    cin>>n;
    vector<int> num(1e5+1,0);
    for(int i=1;i<=n;i++)
    {
        int temp;
        cin>>temp;
        num[temp]++;
    }
    vector<vector<int>> dp(1e5+1,vector<int> (2,-INF));
    dp[0][0]=0;
    for(int i=1;i<=1e5;i++)
    {
        dp[i][0]=max(dp[i-1][0],dp[i-1][1]);
        dp[i][1]=dp[i-1][0]+num[i]*i;
    }
    cout<<max(dp[1e5][0],dp[1e5][1])<<"\n";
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