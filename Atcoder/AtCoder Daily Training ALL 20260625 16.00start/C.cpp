#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<string> s(n),t(m);
    for(int i=0;i<n;i++)
    {
        cin>>s[i];
    }
    int ans=0;
    for(int i=0;i<m;i++)
    {
        cin>>t[i];
    }
    for(int i=0;i<n;i++)
    {
        string temp=s[i].substr(3,3);
        for(int j=0;j<m;j++)
        {
            if(t[j]==temp)
            {
                ans++;
                break;
            }
        }
    }
    cout<<ans<<"\n";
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