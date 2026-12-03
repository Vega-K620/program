#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int need,a,b,c;
    cin>>need>>a>>b>>c;
    int maxnum=0;
    if(a<=need)maxnum=max(a,maxnum);
    if(b<=need)maxnum=max(b,maxnum);
    if(c<=need)maxnum=max(c,maxnum);
    if(a+b<=need)maxnum=max(a+b,maxnum);
    if(a+c<=need)maxnum=max(a+c,maxnum);
    if(b+c<=need)maxnum=max(b+c,maxnum);
    if(a+b+c<=need)maxnum=max(a+b+c,maxnum);
    cout<<need-maxnum<<"\n";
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