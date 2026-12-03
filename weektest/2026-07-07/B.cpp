#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    double x,y;
    cin>>x>>y;
    double a,b,c,d;
    double len=0;
    while(cin>>a>>b>>c>>d)
    {
        // if(a==b&&b==c&&c==d&&a==0)
        // break;
        double dx=a-c;
        double dy=b-d;
        len+=sqrt(dx*dx+dy*dy);
    }

    double tlen=len*2;
    double md=tlen*60.0/20000.0;
    int ans=round(md);

    int h=ans/60;
    int m=ans%60;
    if(m>=10)
    cout<<h<<":"<<m<<"\n";
    else
    cout<<h<<":"<<0<<m<<"\n";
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