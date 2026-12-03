#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> num,ans,siz,big;
vector<vector<int>> tree;
vector<int> mp;

int max_cnt=0,cur_sum=0;

void add_node(int u)
{
    mp[num[u]]++;
    if(mp[num[u]]>max_cnt)
    {
        max_cnt=mp[num[u]];
        cur_sum=num[u];
    }
    else if(mp[num[u]]==max_cnt)
    {
        cur_sum+=num[u];
    }
}

void add_tree(int u, int fa)
{
    add_node(u);
    for(int i:tree[u])
    {
        if(i!=fa)
        {
            add_tree(i,u);
        }
    }
}

void del_tree(int u, int fa)
{
    mp[num[u]]--;
    for(int i:tree[u])
    {
        if(i!=fa)
        {
            del_tree(i,u);
        }
    }
}

void dfs0(int now,int fa)
{
    siz[now]=1;
    for(int i:tree[now])
    {
        if(i!=fa)
        {
            dfs0(i,now);
            siz[now]+=siz[i];
            if(siz[i]>siz[big[now]])
            {
                big[now]=i;
            }
        }
    }
}

void dfs1(int now,int fa,bool keep)
{
    for(int i:tree[now])
    {
        if(i!=big[now]&&i!=fa)
        {
            dfs1(i,now,false);
        }
    }
    if(big[now]!=0)
    {
        dfs1(big[now],now,true);
    }
    for(int i:tree[now])
    {
        if(i!=fa&&i!=big[now])
        {
            add_tree(i,now);
        }
    }
    add_node(now);
    ans[now]=cur_sum;
    if(!keep)
    {
        del_tree(now,fa);
        cur_sum=0;
        max_cnt=0;
    }
}

void solve()
{
    int n;
    cin>>n;
    num.assign(n+1,0);
    ans.assign(n+1,0);
    tree.clear();
    tree.resize(n+1);
    siz.assign(n+1,0);
    big.assign(n+1,0);
    mp.assign(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=1;i<=n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    dfs0(1,0);
    dfs1(1,0,false);
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]<<" ";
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