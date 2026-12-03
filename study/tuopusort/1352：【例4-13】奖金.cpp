#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<vector<int>> road;
vector<int> d;
vector<bool> visited;
vector<int> add;

void solve()
{
    int n,m;
    cin>>n>>m;
    road.resize(n+1);
    d.resize(n+1,0);
    add.resize(n+1,0);
    visited.resize(n+1,false);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        road[b].push_back(a);
        d[a]++;
    }
    queue<int> que;
    for(int i=1;i<=n;i++)
    {
        if(d[i]==0)
        {
            que.push(i);
        }
    } 
    int ans=0,cnt=0;

    while(!que.empty())
    {
        int temp=que.front();
        ans+=100+add[temp];
        cnt++;
        que.pop();
        for(int i:road[temp])
        {
            if(!visited[i])
            {
                add[i]=max(add[i],add[temp]+1);
                d[i]--;
                if(d[i]==0)
                {
                    que.push(i);
                }
            }
        }
    }
    if(cnt==n)
    {
        cout<<ans<<"\n";
    }
    else
    {
        cout<<"Poor Xed"<<"\n";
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