#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<vector<int>> road;
vector<int> num;
vector<int> ans;

bool cmp(int a,int b)
{
    return a<b;
}

void dfs(int father,int now,int &sum,int deep)
{
    sum+=deep*num[now];
    for(int i:road[now])
    {
        if(i!=father)
        {
            dfs(now,i,sum,deep+1);
        }
    }
}

void solve()
{
    cin>>n;
    road.resize(n+1);
    num.resize(n+1);
    for(int i=1;i<=n-1;i++)
    {
        int num,a,b;
        cin>>num>>a>>b;
        if(a!=0)
        {
            road[i].push_back(a);
            road[a].push_back(i);
        }
        if(b!=0)
        {
            road[i].push_back(b);
            road[b].push_back(i);
        }
    }
    for(int i=1;i<=n;i++)
    {
        int cnt=0;
        dfs(-1,i,cnt,0);
        ans.push_back(cnt);
    }
    sort(ans.begin(),ans.end(),cmp);
    cout<<ans[0]<<"\n";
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