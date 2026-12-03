#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    ll a,b;
    cin>>a>>b;
    if(b/a>2)
    {
        cout<<"Yes"<<"\n";
    }
    else
    cout<<"No"<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}