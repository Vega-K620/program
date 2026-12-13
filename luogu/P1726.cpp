#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<int>> road;
vector<int> dfn,low,belong;
vector<int> stk;
int cnt=0,scc=0;

void tarjan(int u)
{
    dfn[u]=low[u]=++cnt;
    stk.push_back(u);
    for(auto v:road[u])
    {
        if(dfn[v]==-1)
        {
            tarjan(v);
            low[u]=min(low[u],low[v]);
        }
        else if(belong[v]==-1)
        {
            low[u]=min(low[u],dfn[v]);
        }
    }
    if(dfn[u]==low[u])
    {
        scc++;
        int x;
        do{
            x=stk.back();
            stk.pop_back();
            belong[x]=scc;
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
    belong.assign(n+1,-1);
    for(int i=0;i<m;i++)
    {
        int a,b,t;
        cin>>a>>b>>t;
        road[a].push_back(b);
        if(t==2)road[b].push_back(a);
    }
    for(int i=1;i<=n;i++)
    {
        if(dfn[i]==-1)
        {
            tarjan(i);
        }
    }
    vector<vector<int>> sccb(scc+1);
    int maxsize=0;
    for(int i=1;i<=n;i++)
    {
        sccb[belong[i]].push_back(i);
        maxsize=max(maxsize,(int)sccb[belong[i]].size());
    }
    cout<<maxsize<<"\n";
    for(int i=1;i<=n;i++)
    {
        if((int)sccb[belong[i]].size()==maxsize)
        {   
            for(int j=0;j<sccb[belong[i]].size();j++)
            {
                cout<<sccb[belong[i]][j]<<" ";
            }
            cout<<"\n";
            return;
        }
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