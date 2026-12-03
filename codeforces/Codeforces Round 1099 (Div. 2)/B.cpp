#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }

    int k=0;
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>a[i+1])
        {
            k=max(k,a[i]-a[i+1]);
        }
    }

    for(int i=1;i<n;i++)
    {
        if(a[i]<a[i-1])
        {
            a[i]+=k;
        }
    }

    if(is_sorted(a.begin(),a.end()))
    {
        cout<<"YES"<<"\n";
    }
    else
    {
        cout<<"NO"<<"\n";
    }
}

signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    //t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}