#include <iostream>
#include <algorithm>

using namespace std;

typedef long long ll;
const ll MOD=998244353;

ll get_sum(ll x)
{
    ll n=x;
    ll n_plus_1 =x+1;
    
    if(n%2==0)
    n/=2;
    else 
    n_plus_1/=2;
    return (n%MOD)*(n_plus_1%MOD)%MOD;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    ll n;
    cin>>n;

    ll ans=0;
    ll start=1;

    while(start<=n)
    {
        ll end;
        if(start>n/10)
        {
            end=n;
        }
        else
        {
            end=min(n,start*10-1);
        }
        ll count=end-start+1;
        ans=(ans+get_sum(count))%MOD;
        if(start>n/10)
        break;
        start*=10;
    }

    cout<<ans<<"\n";

    return 0;
}