#include<bits/stdc++.h>
using namespace std;
using ll=long long;


int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        ll n, x;
        cin >> n >> x;
        
        ll sum_free=0;
        ll max_gain=-1e18;
        
        for(int i=0;i<n;i++)
        {
            ll a,b,c;
            cin>>a>>b>>c;
            sum_free+=(b-1)*a;
            max_gain=max(max_gain,b*a-c);
        }
        
        if(sum_free>=x)
        {
            cout<<0<<"\n";
            continue;
        }
        
        if (max_gain<=0)
        {
            cout<<-1<<"\n";
            continue;
        }

        ll target=x-sum_free;
        ll ans = (target+max_gain-1)/max_gain;
        
        cout<<ans<<"\n";
    }
    return 0;
}