#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    int maxans=-INF;
    for(int j=30;j>=-30;j--)
    {
        vector<int> dp(n+1,-INF);
        int maxcnt=-INF;
        for(int i=1;i<=n;i++)
        {
            if(num[i]<=j)
            dp[i]=max(dp[i-1]+num[i],num[i]);
            maxcnt=max(maxcnt,dp[i]);
        }
        maxans=max(maxans,maxcnt-j);
    }
    cout<<maxans<<"\n";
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