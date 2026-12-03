#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    stack<pair<int,int>> stk;
    vector<int> ans(n+1,0);
    for(int i=1;i<=n;i++)
    {
        while(!stk.empty()&&stk.top().first<num[i])
        {
            ans[stk.top().second]=i;
            stk.pop();
        }
        stk.push({num[i],i});
    }
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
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