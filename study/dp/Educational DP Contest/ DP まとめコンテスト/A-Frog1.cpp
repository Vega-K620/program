#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    vector<int> dp(n,0);
    dp[0]=0;
    dp[1]=abs(num[0]-num[1]);
    for(int i=2;i<n;i++)
    {
        dp[i%3]=min(dp[(i-1)%3]+abs(num[i]-num[i-1]),dp[(i-2)%3]+abs(num[i]-num[i-2]));
    }
    cout<<dp[(n-1)%3]<<"\n";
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