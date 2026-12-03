#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MAXN=1e5+5;
const int LOGN=20;

int n,m;
vector<int> adj[MAXN];
vector<vector<int>> fa;
vector<int> dep,diff,val;

void dfs(int u,int p,int d)
{
    dep[u]=d;
    fa[u][0]=p;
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
    for(int v:adj[u])
    {
        if(v!=p)dfs(v,u,d+1);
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
    for(int v:adj[u])
    {
        if(v!=p)
        {
            dfs_ans(v,u);
            diff[u]+=diff[v];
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

    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    dfs(1,0,1);

    for(int i = 0; i < m; i++)
    {
        int a, b;
        cin>>a>>b;
        diff[a]++;
        diff[b]++;
        diff[lca(a,b)]-=2;
    }

    dfs_ans(1,0);

    int ans=0;
    for(int i=2;i<=n;i++)
    {
        if(val[i]==0)
        {
            ans+=m;
        }
        else if(val[i]==1)
        {
            ans+=1;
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