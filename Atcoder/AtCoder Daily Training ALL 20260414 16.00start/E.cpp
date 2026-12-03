#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n,k;
    cin>>n>>k;
    ll ans=(1+k)*k/2;
    ll sum=0;
    unordered_set<ll> num;
    for(int i=0;i<n;i++)
    {
        ll temp;
        cin>>temp;
        if(1<=temp&&temp<=k)
        {
            num.insert(temp);
        }
    }
    for(ll i:num)
    sum+=i;
    cout<<ans-sum<<"\n";
    return 0;
}