#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int a,b;
    cin>>a>>b;
    if(a%2==1&&b%2==1)
    cout<<"No"<<"\n";
    else
    cout<<"Yes"<<"\n";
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