#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        int temp;
        cin>>temp;
        num[i]=(num[i-1]+temp);
    }
    map<int,int> cnt;
    cnt[0]=1;
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        if(cnt.count(num[i]-k))
        {
            ans+=cnt[num[i]-k];
        }
        cnt[num[i]]++;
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