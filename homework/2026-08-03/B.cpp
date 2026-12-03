#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAXN=1e5+5;
const int LOGN=20;

vector<int> adj[MAXN];
int depth[MAXN];
int fa[MAXN][LOGN];
vector<int> ans;
int maxans=-1;

void dfs(int u,int p,int d)
{
    depth[u]=d;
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
    if(depth[u]<depth[v])swap(u,v);
    
    for(int i=LOGN-1;i>=0;i--)
    {
        if(depth[u]-(1<<i)>=depth[v])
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
            ans[u]+=ans[v];
        }
    }
    maxans=max(maxans,ans[u]);
}

void solve()
{
    int n,q;
    cin>>n>>q;
    ans.clear();
    ans.assign(n+1,0);
    for(int i=1;i<=n;i++)adj[i].clear();
    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(1,-1,1);
    
    while(q--)
    {
        int u,v;
        cin>>u>>v;
        ans[lca(u,v)]--;
        ans[u]++;
        ans[v]++;
        if(fa[lca(u,v)][0]!=-1)
        ans[fa[lca(u,v)][0]]--;
    }
    maxans=-1;
    dfs_ans(1,-1);
    cout<<maxans<<"\n";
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