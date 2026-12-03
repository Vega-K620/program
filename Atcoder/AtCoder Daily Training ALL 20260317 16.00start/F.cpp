#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n;
    cin >> n;
    ll ans=0;

    for(ll a=1;a*a*a<=n;a++) 
    {
        for(ll b=a;a*b*b<=n;b++) 
        {
            ll max_c=n/(a*b);
            if(max_c>=b) 
            {
                ans+=(max_c-b+1);
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}