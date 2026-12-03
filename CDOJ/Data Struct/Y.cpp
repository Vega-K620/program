// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// int n;
// vector<vector<int>> tree;
// vector<int> father,point;

// void dfsreset(int now,int fa)
// {
//     father[now]=fa;
//     for(auto nxt:tree[now])
//     {
//         if(nxt!=fa)
//         {
//             dfsreset(nxt,now);
//         }
//     }
//     return;
// }

// int check(int now,int up)
// {
//     //cout<<now<<"\n";
//     if(point[now]==3)up=now;
//     if(now==1)
//     return up;
//     else
//     {
//         return check(father[now],up);
//     }
// }

// void dfsup(int now,int befor,int up)
// {
//     for(auto nxt:tree[now])
//     {
//         if(nxt!=father[now]&&nxt!=befor)
//         {
//             point[nxt]=3;
//         }
//     }
//     point[now]=0;
//     if(now!=1&&now!=up)
//     {
//         dfsup(father[now],now,up);
//     }
// }

// bool checkout(int now)
// {
//     if(now==1&&point[now]!=3)
//     return false;
//     if(point[now]==3)
//     {
//         return true;
//     }
//     else
//     {
//         return checkout(father[now]);
//     }
// }

// void solve()
// {
//     cin>>n;
//     tree.clear();
//     tree.resize(n+1);
//     father.assign(n+1,-1);
//     point.assign(n+1,0);
//     for(int i=0;i<n-1;i++)
//     {
//         int a,b;
//         cin>>a>>b;
//         tree[a].push_back(b);
//         tree[b].push_back(a);
//     }
//     dfsreset(1,-1);
//     int q;
//     cin>>q;
//     while(q--)
//     {
//         int op;
//         cin>>op;
//         if(op==1)
//         {
//             int num;
//             cin>>num;
//             point[num]=3;
//         }
//         else if(op==2)
//         {
//             int num;
//             cin>>num;
//             int temp=check(num,-1);
//             if(temp!=-1)
//             dfsup(num,-1,temp);
//         }
//         else
//         {
//             int num;
//             cin>>num;
//             //cout<<"check"<<point[1]<<"\n";
//             if(checkout(num))
//             {
//                 cout<<1<<"\n";
//             }
//             else
//             {
//                 cout<<0<<"\n";
//             }
//         }
//         // for(int i=1;i<=n;i++)cout<<point[i]<<" ";
//         // cout<<"\n";
//     }
// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int t=1;
//     //cin>>t;
//     while(t--)
//     {
//         solve();
//     }
// }
#include<bits/stdc++.h>
using namespace std;
#define int long long

int MAX=5e5+5;
int LIM=2e6+20;
int INF=1e18;

int n,idx=0;
vector<vector<int>> tree;
vector<int> dep(MAX),dfn(MAX),fa(MAX),siz(MAX),top(MAX),son(MAX),rnk(MAX),seg(LIM),lazy(LIM),num(MAX,0);

void dfs1(int u,int f)
{
    fa[u]=f;
    dep[u]=dep[f]+1;
    siz[u]=1;
    for(auto v:tree[u])
    {
        if(v==f)continue;
        dfs1(v,u);
        siz[u]+=siz[v];
        if(siz[v]>siz[son[u]])son[u]=v;
    }
}

void dfs2(int u,int ftop)
{
    top[u]=ftop;
    dfn[u]=++idx;
    rnk[idx]=u;
    if(son[u])dfs2(son[u],ftop);
    for(auto v:tree[u])
    {
        if(fa[u]!=v&&son[u]!=v)dfs2(v,v);
    }
}

void pushup(int u)
{
    seg[u]=max(seg[u<<1],seg[u<<1|1]);
}

void pushdown(int u,int l,int r)
{
    if(lazy[u]!=-1)
    { 
        int mid=((l+r)>>1);
        int tag=lazy[u];
        seg[u<<1]=tag;
        lazy[u<<1]=tag;
        seg[u<<1|1]=tag;
        lazy[u<<1|1]=tag;
        lazy[u]=-1; 
    }
}

void build(int u,int l,int r)
{
    lazy[u]=-1; 
    
    if(l==r)
    {
        seg[u]=num[rnk[l]];
        return;
    }
    int mid=(l+r)>>1;
    build(u<<1,l,mid);
    build(u<<1|1,mid+1,r);
    pushup(u);
}

void update(int u,int l,int r,int ql,int qr,int val) {
    if(ql<=l&&r<=qr)
    {
        seg[u]=val;
        lazy[u]=val;
        return;
    }
    pushdown(u,l,r);
    int mid=(l+r)>>1;
    if(ql<=mid) update(u<<1,l,mid,ql,qr,val);
    if(qr>mid) update(u<<1|1,mid+1,r,ql,qr,val);
    pushup(u);
}

int query(int u,int l,int r,int ql,int qr)
{
    if(ql<=l&&r<=qr)
    {
        return seg[u];
    }
    pushdown(u,l,r);
    int mid=(l+r)>>1;
    int res=-INF; 
    if(ql<=mid) res=max(res,query(u<<1,l,mid,ql,qr));
    if(qr>mid) res=max(res,query(u<<1|1,mid+1,r,ql,qr));
    return res;
}

void solve()
{
    cin>>n;
    tree.clear();
    tree.resize(n+1);
    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    dfs1(1,0);
    dfs2(1,1);
    build(1,1,n);
    int q;
    cin>>q;
    while(q--)
    {
        int a,b;
        cin>>a>>b;
        if(a==1)
        {
            update(1,1,n,dfn[b],dfn[b]+siz[b]-1,1);
        }
        else if(a==2)
        {
            int u=b;
            while(u!=0)
            {
                update(1,1,n,dfn[top[u]],dfn[u],0);
                u=fa[top[u]];
            }
        }
        else
        {
            cout<<query(1,1,n,dfn[b],dfn[b])<<"\n";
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