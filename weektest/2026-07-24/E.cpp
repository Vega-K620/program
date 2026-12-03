#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int a,b,c,d,e;
    cin>>a>>b>>c>>d>>e;
    int ans1=a*b*c*d*e;
    int ans2=a*b*c*((d*d-d)/2);
    cout<<ans1+ans2<<"\n";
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