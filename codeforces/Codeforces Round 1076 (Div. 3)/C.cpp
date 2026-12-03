#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<ll> a(n),b(n);
        for(int i=0;i<n;i++)
        cin>>a[i];
        for(int i=0;i<n;i++)
        cin>>b[i];
        vector<ll> m(n);
        ll cur_max=0;

        for(int i=n-1;i>=0;i--)
        {
            cur_max=max({a[i],b[i],cur_max});
            m[i] = cur_max;
        }
        vector<ll> S(n+1,0);
        for(int i=0;i<n;i++)
        {
            S[i+1]=S[i]+m[i];
        }
        for(int i=0;i<q;i++)
        {
            int l,r;
            cin>>l>>r;
            cout<<S[r]-S[l-1]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}