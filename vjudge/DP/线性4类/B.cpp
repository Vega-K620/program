#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

void solve()
{
    int n;
    cin>>n;
    int d=1,abc=0;
    for(int i=0;i<n;i++)
    {
        int nabc=(abc*2+d)%MOD;
        int nd=(abc*3)%MOD;
        d=nd;
        abc=nabc;
    }
    cout<<d<<"\n";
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