#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int a,b,x;
    cin>>a>>b>>x;
    int cnt=1e18;
    int i=0;
    while(a!=b)
    {
        if(a<b)swap(a,b);
        cnt=min(cnt,abs(a-b)+i);
        i++;
        a/=x;
    }
    cnt=min(cnt,i);
    cout<<cnt<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}