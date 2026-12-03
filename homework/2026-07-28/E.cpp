#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> num(n+1);
    num[0]=0;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        num[i]+=num[i-1];
    }
    int ans=-INF;
    deque<pair<int,int>> que;
    que.push_back({0,0});
    for(int i=1;i<=n;i++)
    {
        while(!que.empty()&&i-que.front().second>m)
        {
            que.pop_front();
        }
        if(!que.empty())
        {
            ans=max(ans,num[i]-que.front().first);
        }
        while(!que.empty()&&que.back().first>=num[i])
        {
            que.pop_back();
        }
        que.push_back({num[i],i});
    }
    cout<<ans<<"\n";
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