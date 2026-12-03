#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> v(n+1),t(n+1),t2;
    for(int i=1;i<=n;i++)
    {
        cin>>v[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>t[i];
    }
    t2=t;
    for(int i=1;i<=n;i++)
    {
        t[i]+=t[i-1];
    }
    vector<int> ans(n+1,0),outed(n+1,0);
    for(int i=1;i<=n;i++)
    {
        int check=v[i]+t[i-1];
        int ip=lower_bound(t.begin()+i,t.end(),check)-t.begin();
        if(ip>=i)
        {
            ans[i]+=1;
            if(ip!=t.end()-t.begin())
            ans[ip]-=1;
        }
        if(ip!=t.end()-t.begin())
        {
            outed[ip]+=check-t[ip-1];
        }
    }
    for(int i=1;i<=n;i++)
    {
        ans[i]+=ans[i-1];
    }
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]*t2[i]+outed[i]<<" ";
    }
    cout<<"\n";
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