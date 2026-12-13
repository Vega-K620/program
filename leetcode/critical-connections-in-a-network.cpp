#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<pair<int,int>>> road;
vector<int> dfn,low;
vector<bool> cutedge;
vector<pair<int,int>> edges;
int cnt=0;

void tarjan(int u,int preedge)
{
    dfn[u]=low[u]=++cnt;
    for(auto v:road[u])
    {
        if(preedge==v.second)continue;
        if(dfn[v.first]==-1)
        {
            tarjan(v.first,v.second);
            low[u]=min(low[u],low[v.first]);
            if(low[v.first]>dfn[u])
            {
                cutedge[v.second]=true;
            }
        }
        else
        {
            low[u]=min(low[u],dfn[v.first]);
        }
    }
}

void solve()
{
    cin>>n>>m;
    road.clear();
    road.resize(n+1);
    dfn.assign(n+1,-1);
    low.assign(n+1,-1);
    edges.clear();
    edges.resize(m+1);
    cutedge.assign(m+1,false);
    for(int i=1;i<=m;i++)
    {
        int a,b;
        cin>>a>>b;
        edges[i]={a,b};
        road[a].push_back({b,i});
        road[b].push_back({a,i});
    }
    for(int i=1;i<=n;i++)
    {
        if(dfn[i]==-1)
        {
            tarjan(i,-1);
        }
    }
    int anscnt=0;
    for(int i=1;i<=m;i++)
    {
        if(cutedge[i])
        anscnt++;
    }
    for(int i=1;i<=n;i++)
    {
        if(cutedge[i])
        {
            cout<<edges[i].first<<" "<<edges[i].second<<"\n";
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
// class Solution {
// public:
//     vector<vector<pair<int,int>>> road;
//     vector<int> dfn, low;
//     vector<bool> cutedge;
//     int cnt = 0;

//     void tarjan(int u, int preedge)
//     {
//         dfn[u] = low[u] = ++cnt;
//         for(auto v : road[u])
//         {
//             if(preedge == v.second) continue;
//             if(dfn[v.first] == -1)
//             {
//                 tarjan(v.first, v.second);
//                 low[u] = min(low[u], low[v.first]);
//                 if(low[v.first] > dfn[u])
//                 {
//                     cutedge[v.second] = true;
//                 }
//             }
//             else
//             {
//                 low[u] = min(low[u], dfn[v.first]);
//             }
//         }
//     }

//     vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
//         int m = connections.size();
//         road.assign(n, {});
//         dfn.assign(n, -1);
//         low.assign(n, -1);
//         cutedge.assign(m, false);
//         cnt = 0;

//         for(int i = 0; i < m; i++)
//         {
//             int a = connections[i][0], b = connections[i][1];
//             road[a].push_back({b, i});
//             road[b].push_back({a, i});
//         }

//         for(int i = 0; i < n; i++)
//         {
//             if(dfn[i] == -1)
//             {
//                 tarjan(i, -1);
//             }
//         }

//         vector<vector<int>> ans;
//         for(int i = 0; i < m; i++)
//         {
//             if(cutedge[i])
//             {
//                 ans.push_back(connections[i]);
//             }
//         }
//         return ans;
//     }
// };