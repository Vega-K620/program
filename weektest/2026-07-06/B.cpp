#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,d,cnt=0;
vector<vector<int>> road;

void dfs(int father,int now,int deep)
{
    if(now!=1)
    cnt++;
    if(deep==d)
    {
        return;
    }
    for(int i:road[now])
    {
        if(i!=father)
        {
            dfs(now,i,deep+1);
        }
    }
}

void solve()
{
    cin>>n>>d;
    road.resize(n+1);
    for(int i=1;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        road[a].push_back(b);
        road[b].push_back(a);
    }
    dfs(-1,1,0);
    cout<<cnt<<"\n";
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