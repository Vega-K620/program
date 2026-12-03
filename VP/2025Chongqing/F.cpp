#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int a,b,c;
    cin>>a>>b>>c;
    if(a>b)
    {
        cout<<"Win"<<"\n";
    }
    else if(c>b)
    {
        cout<<"WIN"<<"\n";
    }
    else
    {
        cout<<"nowin"<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    //t=1;
    while(t--)
    {
        solve();
    }

}