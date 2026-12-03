#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> num(n+2,0);
    vector<int> s(n+2,0),t(n+2,0);
    for(int i=1;i<=n;i++)
    cin>>num[i];

    for(int i=1;i<=n;i++)
    {
        if(i%2!=0)
        s[i]=s[i-1]+num[i];
        else
        s[i]=s[i-1]-num[i];
    }

    for(int i=n;i>=1;i--)
    {
        t[i]=num[i]-t[i+1];
    }

    map<int,int> cnt;
    for(int i=1;i<=n+1;i++)
    {
        cnt[t[i]]++;
    }

    int ans=0;
    for(int l=1;l<=n;l++)
    {
        cnt[t[l]]--; 
        if((l-1)%2==0)
        {
            ans+=cnt[k-s[l-1]];
        }
        else
        {
            ans+=cnt[s[l-1]-k];
        }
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