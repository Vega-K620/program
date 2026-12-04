#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

int n,x;
vector<int> a;
vector<int> dist;
vector<vector<int>> road;

struct cmp{
    bool operator()(const pair<int,int> &n1,const pair<int,int> &n2)
    {
        return n1.second>n2.second;
    }
};

void solve()
{
    cin>>n>>x;
    a.resize(n);
    road.clear();
    road.resize(n+1);
    dist.assign(n,INF);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        road[i].push_back((i+a[i])%n);
        road[i].push_back((i+1)%n);
    }
    queue<int> que;
    int st=a[0]%n;
    que.push(st);
    dist[st]=1;
    while(!que.empty())
    {
        int temp=que.front();
        que.pop();
        for(int i:road[temp])
        {
            if(dist[i]==INF)
            {
                que.push(i);
                dist[i]=dist[temp]+1;
            }
            if(i==x)break;
        }
    }
    cout<<dist[x]<<"\n";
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