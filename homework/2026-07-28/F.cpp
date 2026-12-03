#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i].first;
        num[i].second=i;
    }
    vector<int> ans(n,0);
    stack<pair<int,int>> stk;
    for(int i=0;i<n;i++)
    {
        if(stk.empty())
        {
            stk.push(num[i]);
            continue;
        }
        if(stk.top().first>num[i].first)
        {
            stk.push(num[i]);
        }
        else
        {
            while(!stk.empty()&&stk.top().first<num[i].first)
            {
                ans[stk.top().second]=num[i].second+1;
                stk.pop();
            }
            stk.push(num[i]);
        }
    }
    for(int i=0;i<n;i++)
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