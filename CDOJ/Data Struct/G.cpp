#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int first,second,id;
};

int n,m,set_size;
vector<int> parent,rk;

void reset()
{
    set_size=n;
    for(int i=1;i<=n;i++)
    {
        parent[i]=i;
        rk[i]=1;
    }
}

int find(int x)
{
    if(x!=parent[x])
    {
        return parent[x]=find(parent[x]);
    }
    return x;
}

void unite(int x,int y)
{
    int xroot=find(x),yroot=find(y);
    if(xroot!=yroot)
    {
        if(rk[xroot]>=rk[yroot])
        {
            parent[yroot]=xroot;
            rk[xroot]+=rk[yroot];
        }
        else
        {
            parent[xroot]=yroot;
            rk[yroot]+=rk[xroot];
        }
        set_size-=1;
    }
}

void solve()
{
    cin>>n>>m;
    vector<book> pre,sur;
    parent.assign(n+1,0);
    rk.assign(n+1,0);
    vector<book> line(m+1);
    for(int i=1;i<=m;i++)
    {
        line[i].id=i;
        cin>>line[i].first>>line[i].second;
    }
    reset();
    for(int i=1;i<=m;i++)
    {
        if(find(line[i].first)!=find(line[i].second))
        {
            pre.push_back(line[i]);
            unite(line[i].first,line[i].second);
        }
    }
    reset();
    for(int i=m;i>=1;i--)
    {
        if(find(line[i].first)!=find(line[i].second))
        {
            sur.push_back(line[i]);
            unite(line[i].first,line[i].second);
        }
    }
    int q;
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        reset();
        for(int i=0;i<(int)pre.size();i++)
        {
            if(pre[i].id<l)
            {
                unite(pre[i].first,pre[i].second);
            }
            else
            {
                break;
            }
        }
        for(int i=0;i<(int)sur.size();i++)
        {
            if(sur[i].id>r)
            {
                unite(sur[i].first,sur[i].second);
            }
            else
            {
                break;
            }
        }
        cout<<set_size<<"\n";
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