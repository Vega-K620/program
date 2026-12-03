#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int s,t,x;
    cin>>s>>t>>x;
    if(t==0)
    {
        t=24;
    }
    if(s==0)
    {
        s=24;
    }
    if(s<t)
    {
        if(s<=x&&x<t)
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
    }
    else
    {
        if((s<=x&&x<=24)||(0<=x&&x<t))
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
    }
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