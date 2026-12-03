#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    // cout<<n<<k<<"\n";
    double onestep=180/k;
    // cout<<onestep<<"\n";
    // int need1=90.0/onestep,need2=270.0/onestep;
    // int ans=0;
    // if(n-need1>0)
    // {
    //     ans+=n-need1;
    // }
    // if(n-need2>0)
    // {
    //     ans+=n-need2;
    // }
    int ans=0;
    double need=90;
    int temp=1;
    while(need/onestep<n)
    {
        ans+=n-need/onestep;
        need+=180;
    }
    cout<<ans<<"\n";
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