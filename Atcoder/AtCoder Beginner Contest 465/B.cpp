#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int x,y,l,r,a,b;
    cin>>x>>y>>l>>r>>a>>b;
    int ans=0;
    int db=max((int)0,min(b,r)-max(a,l));
    ans+=x*db;
    ans+=y*((b-a)-db);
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