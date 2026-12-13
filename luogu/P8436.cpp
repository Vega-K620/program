#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<pair<int,int>>> road;
vector<int> dfn,low;
vector<int> stk;
vector<vector<int>> ebcc;
int cnt=0,ebcccnt=0;

void tarjan(int u,int preedge)
{
    dfn[u]=low[u]=++cnt;
    stk.push_back(u);
    for(auto v:road[u])
    {
        if(preedge==v.second)continue;
        if(dfn[v.first]==-1)
        {
            tarjan(v.first,v.second);
            low[u]=min(low[u],low[v.first]);
        }
        else
        {
            low[u]=min(low[u],dfn[v.first]);
        }
    }
    if(dfn[u]==low[u])
    {
        ebcccnt++;
        int x;
        do{
            x=stk.back();
            stk.pop_back();
            ebcc[ebcccnt].push_back(x);
        }while(x!=u);
    }
}

void solve()
{
    cin>>n>>m;
    road.clear();
    road.resize(n+1);
    dfn.assign(n+1,-1);
    low.assign(n+1,-1);
    ebcc.clear();
    ebcc.resize(n+1);
    for(int i=1;i<=m;i++)
    {
        int a,b;
        cin>>a>>b;
        road[a].push_back({b,i});
        road[b].push_back({a,i});
    }
    for(int i=1;i<=n;i++)
    {
        if(dfn[i]==-1)
        {
            tarjan(i,-1);
        }
    }
    cout<<ebcccnt<<"\n";
    for(int i=1;i<=ebcccnt;i++)
    {
        cout<<ebcc[i].size()<<" ";
        for(int j=0;j<(int)ebcc[i].size();j++)
        {
            cout<<ebcc[i][j]<<" ";
        }
        cout<<"\n";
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