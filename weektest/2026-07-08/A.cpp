#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int h;
    int v;
};

void solve()
{
    int n;
    cin>>n;

    vector<book> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i].h>>num[i].v;
    }

    vector<int> ans(n,0);
    stack<int> stk;

    for(int i=0;i<n;i++)
    {
        while(!stk.empty()&&num[i].h>num[stk.top()].h)
        {
            int temp=stk.top();
            stk.pop();
            ans[i]+=num[temp].v;
        }
        if(!stk.empty())
        {
            ans[stk.top()]+=num[i].v;
        }
        stk.push(i);
    }

    int maxnum=0;
    for(int i=0;i<n;i++)
    {
        maxnum=max(maxnum,ans[i]);
    }

    cout<<maxnum<<"\n";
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