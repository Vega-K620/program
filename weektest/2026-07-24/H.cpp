#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m,x;
vector<vector<pair<int,int>>> temp;
vector<vector<int>> memo;

int dfs(int i,int rest)
{
    if(i==n||rest==0) return 0;
    if(memo[i][rest]!=-1) return memo[i][rest];
    
    int newrest=dfs(i+1,rest);
    
    for(auto& next:temp[i])
    {
        int w=next.first;
        int v=next.second;
        if(rest>=w)
        {
            newrest=max(newrest,v+dfs(i+1,rest-w));
        }
    }
    return memo[i][rest]=newrest;
}

void solve()
{
    cin>>n>>m>>x;
    int sum=0;
    temp.assign(n,vector<pair<int,int>>());
    for(int i=0;i<n;i++)
    {
        int tempw=0,tempv=0;
        for(int j=0;j<m;j++)
        {
            int s,a;
            cin>>s>>a;
            sum+=a;
            tempw+=s;
            tempv+=a;
            if(tempw<=x)
            {
                temp[i].push_back({tempw,tempv});
            }
        }
    }
    memo.assign(n+1,vector<int>(x+1,-1));
    int inmemo=dfs(0,x);
    cout<<sum-inmemo<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}