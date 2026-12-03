#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int ans=0;
    int l=0;
    while(l<n)
    {
        int mn=a[l];
        int mx=a[l];
        int last=l;
        int r=l+1;
        for(;r<n;r++)
        {
            mn=min(mn,a[r]);
            mx=max(mx,a[r]);
            if(mn==a[l]&&mx==a[r])
            {
                last=r;
            }
            if(mn<a[l])
            {
                break;
            }
        }
        ans++;
        l=last+1;
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}