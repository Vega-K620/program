#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> t(n+1),a(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>t[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }

    for(int i=1;i<=n;i++)
    {
        if(i>t[i])
        {
            cout<<-1<<"\n";
            return;
        }
    }

    vector<int> s(n+1);
    s[n]=t[n];
    for(int i=n-1;i>=1;i--)
    {
        s[i]=min(t[i],s[i+1]-1);
    }

    vector<int> v=a; 
    for(int i=n-1;i>=1;i--)
    {
        if(s[i+1]<=t[i])
        {
            v[i]=max(v[i],v[i+1]);
        }
    }

    int ans=0;
    for(int i=1;i<=n;i++)
    {
        //cout<<v[i]<<" ";
        ans+=v[i];
    }
    //cout<<"\n";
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
