#include<bits/stdc++.h>
using namespace std;
using ll=long long;

vector<vector<int>> adj;
vector<int> point;
vector<string> ans;
map<int,int> cnt;
int has_dup=0;

void dfs(int u,int p)
{
    if(++cnt[point[u]]==2)
    has_dup++;
    
    if(has_dup>0)
    ans[u]="Yes";
    else
    ans[u]="No";

    for(int v:adj[u])
    {
        if(v==p)
        continue;
        dfs(v,u);
    }
    if(cnt[point[u]]--==2)
    has_dup--;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    
    point.resize(n+1);
    for(int i=1;i<=n;i++)
    cin>>point[i];

    adj.assign(n+1,vector<int>());
    ans.resize(n+1);
    for(int i=0;i<n-1;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(1,0);
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]<<"\n";
    }
    return 0;
}