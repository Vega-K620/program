#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MAXN=2e5+5;
const int LOGN=20;

int n,m;
vector<pair<int,int>> adj[MAXN];
vector<vector<int>> fa;
vector<int> dep,diff,val,id;

void dfs(int u,int p,int d,int lid)
{
    dep[u]=d;
    fa[u][0]=p;
    id[u]=lid;
    for(int i=1;i<LOGN;i++)
    {
        if(fa[u][i-1]!=-1)
        {
            fa[u][i]=fa[fa[u][i-1]][i-1];
        }
        else
        {
            fa[u][i]=-1;
        }
    }
    for(pair<int,int> v:adj[u])
    {
        if(v.first!=p)dfs(v.first,u,d+1,v.second);
    }
}

int lca(int u,int v)
{
    if(dep[u]<dep[v])swap(u,v);
    for(int i=LOGN-1;i>=0;i--)
    {
        if(dep[u]-(1<<i)>=dep[v])
        {
            u=fa[u][i];
        }
    }
    if(u==v) return u;
    for(int i=LOGN-1;i>=0;i--)
    {
        if(fa[u][i]!=fa[v][i])
        {
            u=fa[u][i];
            v=fa[v][i];
        }
    }
    return fa[u][0];
}

void dfs_ans(int u,int p)
{
    for(pair<int,int> v:adj[u])
    {
        if(v.first!=p)
        {
            dfs_ans(v.first,u);
            diff[u]+=diff[v.first];
        }
    }
    val[u]=diff[u];
}

void solve()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        adj[i].clear();
    }
    
    fa.assign(MAXN,vector<int> (LOGN));
    diff.assign(n+1,0);
    val.assign(n+1,0);
    dep.assign(n+1,0);
    id.assign(n+1,0);

    for(int i=1;i<=n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back({b,i});
        adj[b].push_back({a,i});
    }

    dfs(1,0,1,0);

    for(int i=0;i<m;i++)
    {
        int a, b;
        cin>>a>>b;
        diff[a]++;
        diff[b]++;
        diff[lca(a,b)]-=2;
    }

    dfs_ans(1,0);

    int ans=-1;
    for(int i=2;i<=n;i++)
    {
        if(val[i]==m)
        {
            ans=max(ans,id[i]);
        }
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