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
        sum+=num[i];
    }
    vector<int> dp(n+1,0);
    int maxcnt=-INF;
    for(int i=1;i<=n;i++)
    {
        dp[i]=max(dp[i-1]+(num[i]==0?1LL:-1LL),(num[i]==0?1LL:-1LL));
        maxcnt=max(maxcnt,dp[i]);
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