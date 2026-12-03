#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int S,X;
    cin>>S>>X;
    if(S<X||(S-X)%2!=0)
    {
        cout<<-1<<'\n';
        return;
    }
    int a=(S-X)>>1;
    int b=a+X;
    if((a&X)!=0)
    {
        cout<<-1<<'\n';
    }
    else
    {
        cout<<a<<' '<<b<<'\n';
    }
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