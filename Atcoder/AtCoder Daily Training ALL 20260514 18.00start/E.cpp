#include<bits/stdc++.h>
using namespace std;
using ll=long long;

vector<vector<pair<ll,ll>>> road;
vector<int> visited;
ll sum=0;

void dfs(int deep,ll len,int now)
{
    visited[now]++;
    sum=max(sum,len);
    for(auto i:road[now])
    {
        if(visited[i.first]!=0)
        {
            continue;
        }
        else
        {
            dfs(deep+1,len+i.second,i.first);
        }
    }
    visited[now]--;
    return;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    road.resize(n+1);
    visited.resize(n+1,0);
    for(int i=0;i<m;i++)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        pair<ll,ll> temp;
        temp={b,c};
        road[a].push_back(temp);
        temp={a,c};
        road[b].push_back(temp);
    }
    for(int i=0;i<n;i++)
    {
        dfs(0,0,i);
    }
    cout<<sum<<"\n";
    return 0;
}