#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i].first>>num[i].second;
    }
    stack<int> stk;
    vector<int> ans(n+1,0);
    for(int i=1;i<=n;i++)
    {
        while(!stk.empty()&&num[stk.top()].first<num[i].first)
        {
            ans[i]+=num[stk.top()].second;
            stk.pop();
        }
        stk.push(i);
    }
    while(!stk.empty())stk.pop();
    for(int i=n;i>=1;i--)
    {
        while(!stk.empty()&&num[stk.top()].first<num[i].first)
        {
            ans[i]+=num[stk.top()].second;
            stk.pop();
        }
        stk.push(i);
    }
    int maxans=0;
    for(int i=1;i<=n;i++)
    {
        maxans=max(maxans,ans[i]);
    }
    cout<<maxans<<"\n";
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