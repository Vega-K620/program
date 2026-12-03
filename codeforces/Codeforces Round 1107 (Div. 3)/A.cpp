#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int x,y;
    cin>>x>>y;
    if(x%y==0)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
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