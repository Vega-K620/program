#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    int q,front_ptr=0;
    cin >> q;
    vector<ll> abs_pos;
    ll total_len=0;
    while(q--)
    {
        int type;
        cin>>type;
        if(type==1)
        {
            ll l;
            cin >> l;
            abs_pos.push_back(total_len);
            total_len+=l;
        }
        else if(type==2)
        {
            front_ptr++;
        }
        else
        {
            int k;
            cin>>k;
            cout<<abs_pos[front_ptr+k-1]-abs_pos[front_ptr]<<"\n";
        }
    }
    return 0;
}