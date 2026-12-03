#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<vector<char>> excel(n,vector<char>(m));
    vector<vector<bool>> visited(n,vector<bool> (m,false));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>excel[i][j];
            if(excel[i][j]=='0')visited[i][j]=true;
        }
    }
    int cnt=0,maxnum=0,minnum=INF;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!visited[i][j])
            {
                cnt++;
                int have=0;
                queue<pair<int,int>> que;
                que.push({i,j});
                visited[i][j]=true;
                while(!que.empty())
                {
                    pair<int,int> temp=que.front();
                    que.pop();
                    // cout<<temp.first<<" "<<temp.second<<"\n";
                    if(excel[temp.first][temp.second]=='#')have++;
                    for(int i=0;i<4;i++)
                    {
                        int nx=temp.first+went[i].first;
                        int ny=temp.second+went[i].second;
                        if(nx>=0&&nx<n&&ny>=0&&ny<m&&!visited[nx][ny])
                        {
                            que.push({nx,ny});
                            visited[nx][ny]=true;
                        }
                    }
                }
                // cout<<have<<"\n";
                maxnum=max(maxnum,have);
                minnum=min(minnum,have);
            }
        }
    }
    if(cnt!=0)
    cout<<cnt<<" "<<maxnum<<" "<<minnum<<"\n";
    else
    cout<<cnt<<" "<<0<<" "<<0<<"\n";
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