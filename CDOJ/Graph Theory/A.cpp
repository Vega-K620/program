#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

int n,m,s;
vector<vector<pair<int,int>>> road;
vector<int> dist;

struct cmp{
    bool operator()(const pair<int,int> &a,const pair<int,int> &b)
    {
        return a.second>b.second;
    }
};

void solve()
{
    cin>>n>>m>>s;
    road.clear();
    road.resize(n+1);
    dist.assign(n+1,INF);
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        road[a].push_back({b,c});
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp> pque;
    pque.push({s,0});
    dist[s]=0;
    while(!pque.empty())
    {
        pair<int,int> temp=pque.top();
        pque.pop();
        if(temp.second>dist[temp.first])continue;
        for(pair<int,int> np:road[temp.first])
        {
            if(dist[np.first]>dist[temp.first]+np.second)
            {
                pque.push({np.first,dist[temp.first]+np.second});
                dist[np.first]=min(dist[temp.first]+np.second,dist[np.first]);
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        cout<<dist[i]<<" ";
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