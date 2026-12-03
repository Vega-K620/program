#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=998244353;
void solve()
{
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    a%=MOD;
    b%=MOD;
    c%=MOD;
    d%=MOD;
    e%=MOD;
    f%=MOD;
    int ans1,ans2;
    ans1=a;
    ans2=d;
    ans1*=b;
    ans1%=MOD;
    ans1*=c;
    ans1%=MOD;
    ans2*=e;
    ans2%=MOD;
    ans2*=f;
    ans2%=MOD;
    int ans=(ans1-ans2+MOD)%MOD;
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