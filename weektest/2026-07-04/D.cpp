#include<bits/stdc++.h>
using namespace std;
#define int long long

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

void solve()
{
    int m,n;
    cin>>m>>n;
    vector<vector<int>> excel(m,vector<int> (n));
    vector<vector<bool>> visited(m,vector<bool> (n,false));
    int cnt=0,ans=0;

    for(int i=0;i<m;i++)
    {
        string row;
        cin>>row;
        for(int j=0;j<n;j++)
        {
            excel[i][j]=row[j]-'0';
            
            if(excel[i][j]==0)
            {
                visited[i][j]=true;
                cnt++;
            }
        }
    }

    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(!visited[i][j])
            {
                ans++;
                queue<pair<int,int>> que;
                que.push({i,j});
                visited[i][j]=true; 
                cnt++;

                while(!que.empty())
                {
                    pair<int,int> temp = que.front();
                    que.pop();
                    for(int d=0;d<4;d++)
                    {
                        int nx=temp.first+went[d].first;
                        int ny=temp.second+went[d].second;
                        if(nx>=0&&nx<m&&ny>=0&&ny<n&&!visited[nx][ny])
                        {
                            visited[nx][ny]=true;
                            cnt++;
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
    return 0;
}