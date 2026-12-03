#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n;
    vector<vector<pair<int,double>>> road(n+1);
    vector<double> visited(n+1,-1);
    vector<pair<int,int>> point(n+1);
    for(int i=1;i<=n;i++)
    {
        int a,b;
        cin>>a>>b;
        point[i]={a,b};
    }

    cin>>m;
    for(int i=1;i<=m;i++)
    {
        int a,b;
        cin>>a>>b;
        double len;
        len=sqrt(abs(point[a].first-point[b].first)*abs(point[a].first-point[b].first)+abs(point[a].second-point[b].second)*abs(point[a].second-point[b].second));
        //cout<<len<<"\n";
        road[a].push_back({b,len});
        road[b].push_back({a,len});
    }
    int start,end;
    cin>>start>>end;
    priority_queue<pair<int,double>> pque;
    pque.push({start,0});
    visited[start]=0;

    while(!pque.empty())
    {
        pair<int,double> temp=pque.top();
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
    cout<<fixed<<setprecision(2)<<visited[end]<<"\n";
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