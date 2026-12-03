#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll sum=0;
    int n;
    cin>>n;
    vector<ll> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        sum+=num[i];
    }
    ll ans=0;
    for(int i=0;i<n;i++)
    {
        ans+=(sum-num[i])*num[i];
    }
    cout<<ans/2<<"\n";
    return 0;
}