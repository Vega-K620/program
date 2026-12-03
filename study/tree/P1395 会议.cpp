#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e17;

int n,root,xmin=INF;
vector<int> siz;

vector<vector<int>> road;
vector<pair<int,int>> ans;

bool cmp(pair<int,int> a,pair<int,int> b)
{
    return a.second<b.second;
}

void dfs_h(int father,int now)
{
    siz[now]=1;
    int maxz=0;
    for(int i:road[now])
    {
        if(i!=father)
        {
            dfs_h(now,i);
            siz[now]+=siz[i];
            maxz=max(maxz,siz[i]);
        }
    }
    maxz=max(maxz,n-siz[now]);
    if(maxz<xmin||(maxz==xmin&&root>now))
    {
        xmin=maxz;
        root=now;
    }
    return;
}

void dfs(int father,int now,int &sum,int deep)
{
    sum+=deep;
    for(int i:road[now])
    {
        if(i!=father)
        {
            dfs(now,i,sum,deep+1);
        }
    }
}

void solve()
{
    cin>>n;
    siz.resize(n+1);
    road.resize(n+1);
    for(int i=1;i<=n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        road[a].push_back(b);
        road[b].push_back(a);
    }
    dfs_h(-1,1);
    int cnt=0;
    dfs(-1,root,cnt,0);
    cout<<root<<" "<<cnt<<"\n";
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