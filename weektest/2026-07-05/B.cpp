#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> went[12]={{1,2},{1,-2},{-1,2},{-1,-2},{2,1},{2,-1},{-2,1},{-2,-1},{2,2},{2,-2},{-2,2},{-2,-2}};

void solve()
{
    int x,y;
    cin>>x>>y;

    vector<vector<int>> visited(101,vector<int> (101,-1));
    queue<pair<int,int>> que;
    que.push({x,y});
    visited[x][y]=0;
    bool flag=false;
    while(!que.empty())
    {
        pair<int,int> temp=que.front();
        que.pop();
        if(visited[1][1]!=-1)
        {
            flag=true;
            cout<<visited[1][1]<<"\n";
            break;
        }
        for(int i=0;i<12;i++)
        {
            int nx=temp.first+went[i].first;
            int ny=temp.second+went[i].second;
            if(nx>=1&&nx<=100&&ny>=1&&ny<=100&&visited[nx][ny]==-1)
            {
                visited[nx][ny]=visited[temp.first][temp.second]+1;
                que.push({nx,ny});
            }
        }
    }
    if(!flag)
    cout<<-1<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=2;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}