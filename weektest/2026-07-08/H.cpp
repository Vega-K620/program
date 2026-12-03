#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    double d,r,x,y;
    cin>>d>>r>>x>>y;
    if(-d<=y&&y<=d)
    {
        cout<<(int)(abs(r-abs(x))+0.5)<<"\n";
    }
    else
    {
        double len=sqrt((abs(y)-d)*(abs(y)-d)+abs(x)*abs(x));
        cout<<(int)(abs((double)r-len)+0.5)<<"\n";
    }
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