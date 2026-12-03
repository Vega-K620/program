#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

void solve()
{
    int n;
    cin>>n;
    vector<vector<int>> excel(n,vector<int> (n));
    vector<vector<bool>> visited(n,vector<bool>(n,false));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>excel[i][j];
            if(excel[i][j]==1)visited[i][j]=true;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(!visited[0][i])
        {
            queue<pair<int,int>> que;
            que.push({0,i});
            visited[0][i]=true;
            while(!que.empty())
            {
                pair<int,int> temp=que.front();
                que.pop();
                for(int i=0;i<4;i++)
                {
                    int nx=temp.first+went[i].first;
                    int ny=temp.second+went[i].second;
                    if(nx>=0&&nx<n&&ny>=0&&ny<n&&!visited[nx][ny])
                    {
                        que.push({nx,ny});
                        visited[nx][ny]=true;
                    }
                }
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        if(!visited[i][0])
        {
            queue<pair<int,int>> que;
            que.push({i,0});
            visited[i][0]=true;
            while(!que.empty())
            {
                pair<int,int> temp=que.front();
                que.pop();
                for(int i=0;i<4;i++)
                {
                    int nx=temp.first+went[i].first;
                    int ny=temp.second+went[i].second;
                    if(nx>=0&&nx<n&&ny>=0&&ny<n&&!visited[nx][ny])
                    {
                        que.push({nx,ny});
                        visited[nx][ny]=true;
                    }
                }
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        if(!visited[n-1][i])
        {
            queue<pair<int,int>> que;
            que.push({n-1,i});
            visited[n-1][i]=true;
            while(!que.empty())
            {
                pair<int,int> temp=que.front();
                que.pop();
                for(int i=0;i<4;i++)
                {
                    int nx=temp.first+went[i].first;
                    int ny=temp.second+went[i].second;
                    if(nx>=0&&nx<n&&ny>=0&&ny<n&&!visited[nx][ny])
                    {
                        que.push({nx,ny});
                        visited[nx][ny]=true;
                    }
                }
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        if(!visited[i][n-1])
        {
            queue<pair<int,int>> que;
            que.push({i,n-1});
            visited[i][n-1]=true;
            while(!que.empty())
            {
                pair<int,int> temp=que.front();
                que.pop();
                for(int i=0;i<4;i++)
                {
                    int nx=temp.first+went[i].first;
                    int ny=temp.second+went[i].second;
                    if(nx>=0&&nx<n&&ny>=0&&ny<n&&!visited[nx][ny])
                    {
                        que.push({nx,ny});
                        visited[nx][ny]=true;
                    }
                }
            }
        }
    }
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         if(visited[i][j])cout<<1<<" ";
    //         else cout<<0<<" ";
    //     }
    //     cout<<"\n";
    // }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(visited[i][j])cout<<excel[i][j]<<" ";
            else cout<<2<<" ";
        }
        cout<<"\n";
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