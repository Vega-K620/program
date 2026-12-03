#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MOD=1e9+7;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        cout<<n+1<<" "<<(ll)1+((ll)1+n)*n/(ll)2<<"\n";
    }
    return 0;
}