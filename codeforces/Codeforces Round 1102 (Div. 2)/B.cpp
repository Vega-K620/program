#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    if(n==10)
    {
        cout<<-1<<"\n";
    }
    else
    {
        int a,b;
        a=n%12;
        if(a==10)
        {
            a=22;
            b=n-22;
        }
        else
        {
            b=n-a;
        }
        cout<<a<<" "<<b<<"\n";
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