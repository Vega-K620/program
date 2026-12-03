#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<int>> nextp;
vector<int> visited;
vector<int> d;
vector<int> add;

void solve()
{
    cin>>n>>m;
    nextp.resize(n+1);
    visited.resize(n+1,false);
    d.resize(n+1,0);
    add.resize(n+1,0);

    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        nextp[b].push_back(a);
        d[a]++;
    }
    queue<int> que;
    for(int i=1;i<=n;i++)
    {
        if(d[i]==0)que.push(i);
    }
    int cnt=0,ans=0;
    while(!que.empty())
    {
        int temp=que.front();
        ans+=100+add[temp];
        cnt++;
        que.pop();
        for(int i:nextp[temp])
        {
            if(!visited[i])
            {
                add[i]=max(add[i],add[temp]+1);
                d[i]--;
                if(d[i]==0)
                {
                    que.push(i);
                    // visited[i]=true;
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