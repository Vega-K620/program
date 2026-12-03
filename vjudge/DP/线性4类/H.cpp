#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> city(n+2);
    for(int i=1;i<=n;i++)
    {
        cin>>city[i].first>>city[i].second;
    }
    vector<int> dp(n+2,0);
    for(int i=1;i<=n+1;i++)
    {
        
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