#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    ll n,a,b;
    cin>>n>>a>>b;
    ll temp1=n*a;
    ll temp2=(n+2)/3*b;
    ll temp3=n/3*b+n%3*a;
    cout<<min({temp1,temp2,temp3})<<"\n";
}

int main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}