#include <bits/stdc++.h>
using namespace std;
#define int long long

const int INF = 1e18;

int n,w;
int ans=INF;
vector<int> num;
vector<int> box;

void dfs(int u,int cnt)
{
    if(cnt>=ans) return;

    if(u==n)
    {
        ans=min(ans,cnt);
        return;
    }

    for(int i=0;i<cnt;i++)
    {
        if(box[i]+num[u]<=w)
        {
            box[i]+=num[u];
            dfs(u+1,cnt);
            box[i]-=num[u];
        }
    }

    box[cnt]=num[u];
    dfs(u+1,cnt+1);
    box[cnt]=0;
}

void solve()
{
    cin>>n>>w;
    num.resize(n);
    box.resize(n, 0);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    sort(num.begin(),num.end(),greater<int>());
    dfs(0,0);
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
    return 0;
}