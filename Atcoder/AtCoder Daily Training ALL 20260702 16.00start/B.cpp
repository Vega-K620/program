#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string str="atcoder";
    int l,r;
    cin>>l>>r;
    string ans=str.substr(l-1,r-l+1);
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>T;
    while(t--)
    {
        solve();
    }
}