#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<bool>> canwent;
vector<int> d;

void dfs(int now)
{
    for(int i=1;i<=n;i++)
    {
        if(canwent[now][i])
        {
            canwent[now][i]=canwent[i][now]=false;
            dfs(i);
        }
    }
    cout<<now<<" ";
}

void solve()
{
    cin>>n>>m;
    d.assign(n+1,0);
    canwent.resize(n+1,vector<bool> (n+1,false));
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        d[a]++;
        d[b]++;
        canwent[a][b]=canwent[b][a]=true;
    }
    int point=1;
    for(int i=1;i<=n;i++)
    {
        if(d[i]%2==1)
        {
            point=i;
            break;
        }
    }
    dfs(point);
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