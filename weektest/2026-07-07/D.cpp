#include<bits/stdc++.h>
using namespace std;
#define int long long
// ll k;
vector<vector<pair<int,int>>> road;
vector<int> dist;
struct cmp{
    bool operator()(const pair<int,int>& a,const pair<int,int>& b)
    {
        return a.second>b.second;
    }
};
// void solve()//Dijkstra算k为起点各点的最短距离直接相加得到答案
// {
//     int x,y;
//     cin>>x>>y;
//     ll ans=dist[x]+dist[y];
//     cout<<ans<<"\n";
//     return ;
// }

void solve()
{
    int n,m;
    cin>>n>>m;
    road.resize(n+1);
    dist.resize(n+1,-1);
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        road[a].push_back({b,c});
        // road[b].push_back({a,c});
    }
    // int q;
    // cin>>q>>k;
    // dist[k]=0;
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp> Dijkstra;
    Dijkstra.push({1,0});
    dist[1]=0;
    while(!Dijkstra.empty())
    {
        pair<int,int> temp=Dijkstra.top();
        Dijkstra.pop();
        if(temp.second>dist[temp.first]&&dist[temp.first]!=-1)continue;
        for(auto edge:road[temp.first])
        {
            //temp存的是当前pop出来的点和他到起点最近的距离
            //edge里面存的是temp这条边接下来的边和权重
            //需要判断是老路更近还是新路更近
            //老路：原先dist存的距离
            //新路：当前点到起点距离加上要去的点的权重
            if(dist[edge.first]==-1||dist[temp.first]+edge.second<dist[edge.first])
            {
                dist[edge.first]=dist[temp.first]+edge.second;
                Dijkstra.push({edge.first,dist[edge.first]});
            }
        }
    }
    // while(q--)
    // {
    //     solve();
    // }
    cout<<dist[n]<<"\n";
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