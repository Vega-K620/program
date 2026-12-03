#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

int n,m;
vector<vector<char>> excel;
vector<vector<int>> visited;
vector<vector<int>> dist;

void solve()
{
    cin>>n>>m;
    
    excel.clear();
    visited.clear();
    dist.clear();
    excel.assign(n+1,vector<char> (m+1));
    visited.assign(n+1,vector<int> (m+1,0));
    dist.assign(n+1,vector<int> (m+1,-1));

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>excel[i][j];
        }
    }

    queue<pair<int,int>> que;
    que.push({1,1});
    visited[1][1]=1;

    while(!que.empty())
    {
        pair<int,int> temp=que.front();
        que.pop();

        for(int i=0;i<4;i++)
        {
            int nx=temp.first+went[i].first;
            int ny=temp.second+went[i].second;

            if(nx>=1&&nx<=n&&ny>=1&&ny<=m&&visited[nx][ny]==0&&excel[nx][ny]=='0')
            {
                visited[nx][ny]=1;
                que.push({nx,ny});
            }
        }
    }

    if(visited[n][m]==1)
    {
        cout<<0<<"\n";
        return;
    }

    que.push({n,m});
    visited[n][m]=2;

    while(!que.empty())
    {
        pair<int,int> temp=que.front();
        que.pop();

        for(int i=0;i<4;i++)
        {
            int nx=temp.first+went[i].first;
            int ny=temp.second+went[i].second;

            if(nx>=1&&nx<=n&&ny>=1&&ny<=m&&visited[nx][ny]==0&&excel[nx][ny]=='0')
            {
                visited[nx][ny]=2;
                que.push({nx,ny});
            }
        }
    }
    
    queue<pair<int,int>> que2;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(visited[i][j]==1)
            {
                que2.push({i,j});
                dist[i][j]=0;
            }
        }
    }

    while(!que2.empty())
    {
        pair<int,int> temp=que2.front();
        que2.pop();

        if(visited[temp.first][temp.second]==2)
        {
            cout<<dist[temp.first][temp.second]<<"\n";
            return;
        }
        for(int i=0;i<4;i++)
        {
            int nx=temp.first+went[i].first;
            int ny=temp.second+went[i].second;

            if(nx>=1&&nx<=n&&ny>=1&&ny<=m)
            {
                if(dist[nx][ny]==-1)
                {
                    dist[nx][ny]=dist[temp.first][temp.second]+1;
                    que2.push({nx,ny});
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
    return 0;
}