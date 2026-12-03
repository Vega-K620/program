#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m,s,t;
    cin>>n>>m>>s>>t;
    vector<vector<pair<int,int>>> road(n+1);
    vector<int> visited(n,-1);
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        road[a].push_back({b,c});
        road[b].push_back({a,c});
    }
    priority_queue<pair<int,int>> pque;
    pque.push({s,0});
    visited[s]=0;

    while(!pque.empty())
    {
        pair<int,int> temp=pque.top();
        pque.pop();
        
        if(temp.second>visited[temp.first]&&visited[temp.first]!=-1)continue;
        for(auto edge:road[temp.first])
        {
            if(visited[edge.first]==-1||visited[temp.first]+edge.second<visited[edge.first])
            {
                visited[edge.first]=visited[temp.first]+edge.second;
                pque.push({edge.first,visited[edge.first]});
            }
        }
    }
    cout<<visited[t]<<"\n";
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