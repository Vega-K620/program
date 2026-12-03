#include<bits/stdc++.h>
using namespace std;
#define int long long

int num[3000005]={0},ans[3000005]={0};

void solve()
{
    int n;
    cin>>n;
    stack<int> stk;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];

        while(!stk.empty()&&num[stk.top()]<num[i])
        {
            //cout<<stk.top()<<" "<<i<<" "<<temp<<"\n";
            ans[stk.top()]=i;
            stk.pop();
        }
        stk.push(i);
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
    //cin>>t;
    while(t--)
    {
        solve();
    }
}