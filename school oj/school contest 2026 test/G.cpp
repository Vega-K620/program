#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,t;
    cin>>n>>t;
    vector<int> a(n);
    for(int i=1;i<=n-1;i++)
    {
        cin>>a[i];
    }
    int cur=1;
    if(cur==t)
    {
        cout<<"YES"<<"\n";
        return;
    }
    while(cur<t)
    {
        cur+=a[cur];
        if(cur==t)
        {
            cout<<"YES"<<"\n";
            return;
        }
    }
    cout<<"NO"<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}