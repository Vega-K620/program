#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,q;
    cin>>n>>q;
    vector<int> a(n);
    for (int i=0;i<n;i++)
    {
        a[i]=i+1;
    }
    ll offset=0;
    while(q--)
    {
        int type;
        cin>>type;
        if(type==1)
        {
            int p,x;
            cin>>p>>x;
            int real_idx=(p-1+offset)%n;
            a[real_idx]=x;
        }
        else if(type==2)
        {
            int p;
            cin>>p;
            int real_idx=(p-1+offset)%n;
            cout<<a[real_idx]<<"\n";
        }
        else if(type==3)
        {
            ll k;
            cin>>k;
            offset=(offset+k)%n;
        }
    }

    return 0;
}