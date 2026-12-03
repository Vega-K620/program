#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;
pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};
void solve()
{
    int n,m;
    while(cin>>n>>m)
    {
        if(n==m&&n==0)
        {
            return;
        }
        pair<int,int> begin,end;
        vector<vector<int>> visited(n,vector<int>(m,-1));
        vector<vector<char>> excel(n,vector<char> (m));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cin>>excel[i][j];
                if(excel[i][j]=='@')
                {
                    begin={i,j};
                    visited[i][j]=0;
                }
                if(excel[i][j]=='#')
                {
                    visited[i][j]=INF;
                }
                if(excel[i][j]=='*')
                {
                    end={i,j};
                }
            }
        }
        queue<pair<int,int>> que;
        que.push(begin);
        bool flag=false;
        while(!que.empty())
        {
            pair<int,int> temp=que.front();
            que.pop();
            if(visited[end.first][end.second]!=-1)
            {
                cout<<visited[end.first][end.second]<<"\n";
                flag=true;
                break;
            }
            for(int i=0;i<4;i++)
            {
                int nx=temp.first+went[i].first;
                int ny=temp.second+went[i].second;
                if(nx>=0&&nx<n&&ny>=0&&ny<m&&visited[nx][ny]==-1)
                {
                    visited[nx][ny]=visited[temp.first][temp.second]+1;
                    que.push({nx,ny});
                }
            }
        }
        if(!flag)
        cout<<-1<<"\n";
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