#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<int> num;
vector<int> one;
vector<int> memo;

int dfs(int i)
{
    if(i<=0)return 0;
    if(memo[i]!=-1)return memo[i];
    int ans=dfs(i-1);
    int v=num[i];
    if(one[v]!=i)
    {
        int len=i-one[v]+1;
        ans=max(ans,dfs(one[v]-1)+(len*len-len));
    }
    return memo[i]=ans;
}

void solve()
{
    cin>>n;
    num.clear();
    one.clear();
    memo.clear();
    num.resize(2*n+1);
    one.resize(n+1,-1);
    memo.resize(2*n+1,-1);
    
    for(int i=1;i<=2*n;i++)
    {
        cin>>num[i];
        if(one[num[i]]==-1)one[num[i]]=i;
    }
    int ans=dfs(2*n);
    ans+=2*n;
    cout<<ans<<"\n";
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
}