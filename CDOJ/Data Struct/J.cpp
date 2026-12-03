#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n),query(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>query[i];
    }
    vector<int> L(n,-1),R(n,n);
    stack<int> stk;
    for(int i=0;i<n;i++)
    {
        if(stk.empty())stk.push(i);
        else
        {
            while(!stk.empty()&&num[stk.top()]>num[i])
            {
                R[stk.top()]=i;
                stk.pop();
            }
            stk.push(i);
        }
    }
    while(!stk.empty())stk.pop();
    for(int i=n-1;i>=0;i--)
    {
        if(stk.empty())stk.push(i);
        else
        {
            while(!stk.empty()&&num[stk.top()]>num[i])
            {
                L[stk.top()]=i;
                stk.pop();
            }
            stk.push(i);
        }
    }
    vector<int> mx(n+1);
    for(int i=0;i<n;i++)
    {
        int len=R[i]-L[i]-1;
        mx[len]=max(mx[len],num[i]);
    }
    for(int i=n-1;i>=1;i--)
    {
        mx[i]=max(mx[i],mx[i+1]);
    }
    string ans="";
    for(int i=0;i<n;i++)
    {
        if(mx[i+1]>=query[i])
        ans+='1';
        else
        ans+='0';
    }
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
}