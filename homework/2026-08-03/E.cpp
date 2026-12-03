#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAXN=1e5+5;
const int LOGN=20;

int n,m;
vector<int> num;
vector<vector<int>> adj;
vector<vector<int>> fa,val;
vector<int> dep;

void dfs(int u,int p,int d)
{
    dep[u]=d;
    fa[u][0]=p;
    val[u][0]=(1LL<<num[u]);
    for(int i=1;i<LOGN;i++)
    {
        if(fa[u][i-1]!=0)
        {
            fa[u][i]=fa[fa[u][i-1]][i-1];
            val[u][i]=val[u][i-1]|val[fa[u][i-1]][i-1];
        }
        else
        {
            fa[u][i]=0;
            val[u][i]=val[u][i-1];
        }
    }
    for(int v:adj[u])
    {
        if(v!=p)dfs(v,u,d+1);
    }
}

int lca(int u,int v)
{
    int ans=0;
    if(dep[u]<dep[v])swap(u,v);
    for(int i=LOGN-1;i>=0;i--)
    {
        if(dep[u]-(1<<i)>=dep[v])
        {
            ans|=val[u][i];
            u=fa[u][i];
        }
    }
    if(u==v)
    {
        ans|=val[u][0];
        return ans;
    }
    for(int i=LOGN-1;i>=0;i--)
    {
        if(fa[u][i]!=fa[v][i])
        {
            ans|=val[u][i];
            ans|=val[v][i];
            u=fa[u][i];
            v=fa[v][i];
        }
    }
    ans|=val[u][0]|val[v][0]|val[fa[u][0]][0];
    return ans;
}

void solve()
{
    int n,q;
    cin>>n>>q;
    num.assign(n+1,0);
    adj.assign(n+1,vector<int> ());
    fa.assign(MAXN,vector<int> (LOGN));
    val.assign(MAXN,vector<int> (LOGN));
    dep.assign(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=1;i<=n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(1,0,1);
    for(int i=0;i<q;i++)
    {
        int a,b;
        cin>>a>>b;
        int temp=lca(a,b);
        int cnt=0;
        while(temp!=0)
        {
            cnt+=temp&1;
            temp>>=1;
        }
        cout<<cnt<<"\n";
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