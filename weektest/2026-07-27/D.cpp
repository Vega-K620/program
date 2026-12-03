#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<int> num(n+1);
int ans=0;

void dfs(int ip,int len,int last)
{
    ans=max(ans,len);
    if(ip>n)return;
    dfs(ip+1,len,last);
    if(num[ip]>last)
    {
        dfs(ip+1,len+1,num[ip]);
    }
}

void solve()
{
    cin>>n;
    num.clear();
    num.assign(n+1,0);   
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    ans=0;
    dfs(1,0,0);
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