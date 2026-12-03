#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,ans=0;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    int now=num[0];
    for(int i=0;i<n;i++)
    {
        if(num[i]>=now)
        {
            ans+=now;
        }
        else
        {
            now=num[i];
            ans+=now;
        }
    }
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}