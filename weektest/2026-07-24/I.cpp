#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

vector<vector<bool>> road;
vector<vector<int>> dist;

void solve()
{
    road.clear();
    dist.clear();
    int n,m;
    cin>>n>>m;
    road.resize(n+1,vector<bool> (m+1,true));
    dist.resize(n+1,vector<int> (m+1,INF));
    for(int i=0;i<n;i++)
    {
        int cnt;
        cin>>cnt;
        for(int j=0;j<cnt;j++)
        {
            int id;
            cin>>id;
            road[i][id]=false;
        }
    }
    queue<pair<int,int>> que;
    for(int i=0;i<n;i++)
    {
        if(road[i][0])
        {
            que.push({i,0});
            dist[i][0]=0;
        }
    }
    while(!que.empty())
    {
        pair<int,int> temp=que.front();
        que.pop();
        for(int i=0;i<4;i++)
        {
            int nx=temp.first+went[i].first;
            int ny=temp.second+went[i].second;
            if(nx>=0&&nx<n&&ny>=0&&ny<=m&&road[nx][ny]&&dist[temp.first][temp.second]+1<dist[nx][ny])
            {
                que.push({nx,ny});
                dist[nx][ny]=dist[temp.first][temp.second]+1;
                if(ny==m)
                {
                    cout<<dist[nx][ny]<<"\n";
                    return;
                }
            }
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}