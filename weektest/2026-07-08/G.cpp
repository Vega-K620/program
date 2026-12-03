// #include<bits/stdc++.h>
// using namespace std;
// // #define int long long

// pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

// int n,m,cnt;
// vector<vector<char>> excel;
// vector<vector<bool>> visited;

// void dfs(int x,int y,int deep)
// {
//     // cout<<x<<" "<<y<<"\n";
//     cnt=max(cnt,deep);
//     for(int i=0;i<4;i++)
//     {
//         int nx=x+went[i].first;
//         int ny=y+went[i].second;
//         if(nx>=1&&nx<=n&&ny>=1&&ny<=n&&!visited[nx][ny]&&excel[x][y]!=excel[nx][ny])
//         {
//             visited[nx][ny]=true;
//             dfs(nx,ny,deep+1);
//             visited[nx][ny]=false;
//         }
//     }
//     return;
// }

// void solve()
// {
//     cin>>n>>m;
//     excel.resize(n+1,vector<char> (n+1));
//     visited.resize(n+1,vector<bool> (n+1,false));
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n;j++)
//         {
//             cin>>excel[i][j];
//         }
//     }
//     int x,y;
//     while(m--)
//     {
//         cin>>x>>y;
//         //if(x==y&&x==-1)break;
//         cnt=0;
//         visited.assign(n+1,vector<bool> (n+1,false));
//         visited[x][y]=true;
//         dfs(x,y,0);
//         cout<<cnt+1<<"\n";
//     }
// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int t=1;
//     //cin>>t;
//     while(t--)
//     {
//         solve();
//     }
// }
#include<bits/stdc++.h>
using namespace std;

pair<int,int> went[4]={{0,1},{0,-1},{1,0},{-1,0}};

int n,m;
vector<vector<char>> excel;
vector<vector<int>> id; 
vector<int> ans;

void bfs(int sx,int sy,int block)
{
    queue<pair<int,int>> q;
    q.push({sx,sy});
    id[sx][sy]=block;
    int cnt=0;
    
    while(!q.empty())
    {
        int x=q.front().first;
        int y=q.front().second;
        q.pop();
        cnt++;
        
        for(int i=0;i<4;i++)
        {
            int nx=x+went[i].first;
            int ny=y+went[i].second;
            if(nx>=1&&nx<=n&&ny>=1&&ny<=n&&id[nx][ny]==0&&excel[x][y]!=excel[nx][ny])
            {
                id[nx][ny]=block;
                q.push({nx,ny});
            }
        }
    }
    ans.push_back(cnt);
}

void solve()
{
    cin>>n>>m;
    excel.resize(n+1,vector<char> (n+1));
    id.resize(n+1,vector<int> (n+1,0));
    ans.push_back(0);
    
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin>>excel[i][j];
        }
    }
    
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(id[i][j]==0)
            {
                cnt++;
                bfs(i,j,cnt);
            }
        }
    }

    int x,y;
    for(int i=0;i<m;i++)
    {
        cin>>x>>y;
        cout<<ans[id[x][y]]<<"\n";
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