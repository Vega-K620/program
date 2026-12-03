#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
ll ans = 0;
vector<vector<ll>> weight;
vector<bool> used;

void dfs(ll sum)
{
    int u=-1;
    for(int i=0;i<n;i++)
    {
        if(!used[i])
        {
            u=i;
            break;
        }
    }
    if(u==-1)
    {
        ans=max(ans,sum);
        return;
    }
    for(int v=u+1;v<n;v++)
    {
        if(!used[v])
        {
            used[u]=used[v]=true;
            dfs(sum+weight[u][v]);
            used[u]=used[v]=false;
        }
    }
    used[u] = true;
    dfs(sum);
    used[u] = false;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>n;
    weight.assign(n,vector<ll>(n,0));
    used.assign(n,false);
    
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            cin>>weight[i][j];
            weight[j][i]=weight[i][j];
        }
    }
    dfs(0);
    cout<<ans<<"\n";
    
    return 0;
}