#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;
int x,y,k,m,ans=INF;
vector<vector<bool>> used;

void solve()
{
    cin>>x>>y>>k>>m;
    used.assign(x+1,vector<bool> (y+1,false));
    queue<pair<pair<int,int>,int>> que;
    used[0][0]=true;
    que.push({{0,0},0});

    while(!que.empty())
    {
        pair<pair<int,int>,int> temp=que.front();
        que.pop();
        if(temp.second==k)
        {
            continue;
        }
        ans=min(ans,abs(m-(temp.first.first+temp.first.second)));        
        int nx,ny;

        nx=0;ny=temp.first.second;
        if(nx>=0&&nx<=x&&ny>=0&&ny<=y&&!used[nx][ny])
        {
            used[nx][ny]=true;
            que.push({{nx,ny},temp.second+1});
        }

        nx=temp.first.first;ny=0;
        if(nx>=0&&nx<=x&&ny>=0&&ny<=y&&!used[nx][ny])
        {
            used[nx][ny]=true;
            que.push({{nx,ny},temp.second+1});
        }

        nx=x;ny=temp.first.second;
        if(nx>=0&&nx<=x&&ny>=0&&ny<=y&&!used[nx][ny])
        {
            used[nx][ny]=true;
            que.push({{nx,ny},temp.second+1});
        }

        nx=temp.first.first;ny=y;
        if(nx>=0&&nx<=x&&ny>=0&&ny<=y&&!used[nx][ny])
        {
            used[nx][ny]=true;
            que.push({{nx,ny},temp.second+1});
        }

        if(x-temp.first.first>temp.first.second)
        {nx=temp.first.first+temp.first.second;ny=0;}
        else
        {nx=x;ny=temp.first.second-(x-temp.first.first);}
        if(nx>=0&&nx<=x&&ny>=0&&ny<=y&&!used[nx][ny])
        {
            used[nx][ny]=true;
            que.push({{nx,ny},temp.second+1});
        }

        if(y-temp.first.second>temp.first.first)
        {ny=temp.first.second+temp.first.first;nx=0;}
        else
        {ny=y;nx=temp.first.first-(y-temp.first.second);}
        if(nx>=0&&nx<=x&&ny>=0&&ny<=y&&!used[nx][ny])
        {
            used[nx][ny]=true;
            que.push({{nx,ny},temp.second+1});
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