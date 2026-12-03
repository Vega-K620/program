#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<int>> road; 
vector<int> farset;

void dfs(int now,int w)
{
    w=max(w,now);
    farset[now]=w;
    for(int i:road[now])
    {
        if(farset[i]==-1)
        dfs(i,w);
    }
}

void solve()
{
    cin>>n>>m;
    road.resize(n+1);
    farset.assign(n+1,-1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        road[b].push_back(a);
    }
    for(int i=n;i>=1;i--)
    {
        if(farset[i]==-1)
        {
            dfs(i,i);
        }
    }
    for(int i=1;i<=n;i++)
    {
        cout<<farset[i]<<" ";
    }
    cout<<"\n";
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