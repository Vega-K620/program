// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// int n,m,k;
// vector<vector<int>> road;
// vector<vector<bool>> cango;
// vector<bool> visited;

// void dfs(int start,int now)
// {
//     cango[start][now]=true;
//     visited[now]=true;
    
//     for(int i:road[now])
//     {
//         if(!visited[i])
//         {
//             dfs(start,i);
//         }
//     }
// }

// void solve()
// {
//     cin>>n>>m>>k;
    
//     road.resize(n+1);
//     cango.assign(n+1,vector<bool>(n+1,false));
    
//     for(int i=0;i<m;i++)
//     {
//         int a,b;
//         cin>>a>>b;
//         road[a].push_back(b);
//     }
    
//     for(int i=1;i<=n;i++)
//     {
//         visited.assign(n+1,false);
//         dfs(i,i);
//     }

//     while(k--)
//     {
//         int x,y;
//         cin>>x>>y;
//         if(cango[x][y])
//         {
//             cout<<"Yes"<<"\n";
//         }
//         else
//         {
//             cout<<"No"<<"\n";
//         }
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
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m,k;
vector<vector<int>> road;
vector<vector<bool>> cango;
vector<bool> visited;


void solve()
{
    cin>>n>>m>>k;
    
    road.resize(n+1);
    cango.assign(n+1,vector<bool>(n+1,false));
    
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        road[a].push_back(b);
    }
    
    for(int i=1;i<=n;i++)
    {
        visited.assign(n+1,false);
        queue<int> que;
        que.push(i);
        while(!que.empty())
        {
            int temp=que.front();
            que.pop();
            visited[temp]=true;
            cango[i][temp]=true;
            for(int i:road[temp])
            {
                if(!visited[i])
                que.push(i);
            }
        }
    }

    while(k--)
    {
        int x,y;
        cin>>x>>y;
        if(cango[x][y])
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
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
    return 0;
}