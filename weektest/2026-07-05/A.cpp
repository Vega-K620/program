#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> went[8]={{0,1},{0,-1},{1,0},{-1,0},{1,1},{1,-1},{-1,-1},{-1,1}};

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<vector<char>> excel(n,vector<char> (m));
    vector<vector<bool>> visited(n,vector<bool> (m,false));
    for(int i=0;i<n;i++)
    {
        string str;
        cin>>str;
        for(int j=0;j<m;j++)
        {
            excel[i][j]=str[j];
            if(excel[i][j]=='.')
            visited[i][j]=true;
        }
    }
    // cout<<"ined"<<"\n";
    int ans=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(!visited[i][j])
            {
                ans++;
                visited[i][j]=true;
                queue<pair<int,int>> que;
                que.push({i,j});
                while(!que.empty())
                {
                    pair<int,int> temp=que.front();
                    que.pop();
                    for(int i=0;i<8;i++)
                    {
                        int nx=temp.first+went[i].first;
                        int ny=temp.second+went[i].second;
                        if(nx>=0&&nx<n&&ny>=0&&ny<m&&!visited[nx][ny])
                        {
                            visited[nx][ny]=true;
                            que.push({nx,ny});
                        }
                    }
                }
            }
        }
    }
    cout<<ans<<"\n";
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