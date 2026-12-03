#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,sum=0;
    cin>>n;
    vector<int> a(n+1),b(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>b[i];
        sum+=a[i]*b[i];
    }
    vector<vector<int>> dp(n+1,vector<int>(n+1,0));
    int maxcnt=0;
    for(int len=2;len<=n;len++)
    {
        for(int l=1;l<=n-len+1;l++)
        {
            int r=l+len-1;
            dp[l][r]=dp[l+1][r-1]+a[r]*b[l]-a[l]*b[l]+a[l]*b[r]-a[r]*b[r];
            maxcnt=max(maxcnt,dp[l][r]);
        }
    }
    cout<<sum+maxcnt<<"\n";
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