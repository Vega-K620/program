#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

int n,k;
vector<int> num;
vector<int> memo;

int dfs(int i,int j)
{
    if(i>n)return 0;
    if(j>k)return -INF;
    
    int check=i*(k+1)+j;
    
    if(memo[check]!=-1)return memo[check];
    return memo[check]=max(num[check]+dfs(i+1,j),dfs(i,j+1));
}

void solve()
{
    cin>>n>>k;
    num.assign((n+1)*(k+1),0);
    memo.assign((n+1)*(k+1),-1);
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=k;j++)
        {
            cin>>num[i*(k+1)+j];
        }
    }
    cout<<dfs(1,1)<<"\n";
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