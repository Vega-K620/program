#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

int n,root,mins=INF;
vector<vector<int>> road;
vector<int> siz;

void dfs_h(int father,int now)
{
    int maxzi=0;
    siz[now]=1;
    for(int i:road[now])
    {
        if(i!=father)
        {
            dfs_h(now,i);
            siz[now]+=siz[i];
            maxzi=max(maxzi,siz[i]);
        }
    }
    maxzi=max(maxzi,n-siz[now]);
    if(maxzi<mins||maxzi==mins&&now<root)
    {
        mins=maxzi;
        root=now;
    }
}

void dfs(int father,int now,int deep,int &sum)
{
    sum+=deep;
    for(int i:road[now])
    {
        if(i!=father)
        {
            dfs(now,i,deep+1,sum);
        }
    }
}

void solve()
{
    cin>>n;
    road.resize(n+1);
    siz.resize(n+1);
    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;
        road[a].push_back(b);
        road[b].push_back(a);
    }
    dfs_h(-1,1);
    int ans=0;
    dfs(-1,root,0,ans);
    cout<<root<<" "<<ans<<"\n";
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