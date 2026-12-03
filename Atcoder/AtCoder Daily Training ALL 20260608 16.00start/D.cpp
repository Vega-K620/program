#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,q;
    cin>>n>>q;
    int l=1,r=2;
    int ans=0;
    while(q--)
    {
        char c;
        int ip;
        cin>>c>>ip;

        int cur,other;
        if(c=='L')
        {
            cur=l;
            other=r;
        }
        else
        {
            cur=r;
            other=l;
        }

        if(cur==ip)continue;
        int d_cw=(ip-cur+n) % n;
        int d_ccw = n - d_cw;
        int dist_o=(other-cur+n)%n;

        if(dist_o>0&&dist_o<d_cw)
        {
            ans+=d_ccw;
        }
        else
        {
            ans+=d_cw;
        }

        if(c=='L')
        l=ip;
        else
        r=ip;
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int t;
    t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}