#include <bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<vector<int>> road;
vector<int> ans;

int dfs(int u)
{
    int cnt=1;
    for(int v:road[u])
    {
        cnt+=dfs(v);
    }
    ans[u]=cnt;
    return cnt;
}

void solve()
{
    cin>>n;
    road.resize(n+1);
    ans.resize(n+1,0);

    for(int i=2;i<=n;i++)
    {
        int parent;
        cin>>parent;
        road[parent].push_back(i);
    }
    dfs(1);
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]-1<<(i==n?"":" ");
    }
    cout<<"\n";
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