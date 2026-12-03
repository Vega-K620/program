#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,d;
int cnt=0;
vector<vector<int>> next_road;

void dfs(int father,int now,int deep)
{
    cnt++;
    if(deep==d)
    {
        return;
    }
    for(int i:next_road[now])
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
    next_road.resize(n+1);
    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        next_road[a].push_back(b);
        next_road[b].push_back(a);
    }
    dfs(-1,1,0);
    cout<<cnt-1<<"\n";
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