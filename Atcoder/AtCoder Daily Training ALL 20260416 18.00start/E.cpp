#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)cin>>num[i];

    if(n<4)
    {
        cout<<0<<endl;
        return 0;
    }
    vector<ll> lengths;
    int cur_len=1;
    for(int i=1;i<n;i++)
    {
        bool trend_changed=false;
        if(i>1)
        {
            if((num[i]>num[i-1]&&num[i-1]<num[i-2])||(num[i]<num[i-1]&&num[i-1]>num[i-2]))
            {
                trend_changed=true;
            }
        }
        
        if(trend_changed)
        {
            lengths.push_back(cur_len);
            cur_len=2;
        }
        else
        {
            cur_len++;
        }
    }
    lengths.push_back(cur_len);
    ll ans=0;
    bool is_up=(num[1]>num[0]);

    for(int i=0;i+2<lengths.size();i++)
    {
        if(is_up)
        {
            ans+=(lengths[i]-1)*(lengths[i+2]-1);
        }
        is_up=!is_up;
    }
    cout<<ans<<endl;
    return 0;
}