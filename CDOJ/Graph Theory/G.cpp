#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=1e5+10;

int n,m;
vector<vector<int>> road;

int dfn[MAX],low[MAX],dfscnt,s[MAX],in_stack[MAX],tp;
int scc[MAX],sc;
int sz[MAX];

void tarjan(int u)
{
    low[u]=dfn[u]=++dfscnt,s[++tp]=u,in_stack[u]=1;
    
}

void solve()
{
    cin>>n>>m;
    road.clear();
    road.resize(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        road[a].push_back(b);
    }
    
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