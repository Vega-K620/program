#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> a(n+1),b(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>b[i];
        b[i]=a[i]-k*b[i];
    }
    vector<int> dp1(100*150,-INF),dp2(100*150,-INF);
    dp1[1]=dp2[1]=0;
    for(int i=1;i<=n;i++)
    {
        if(b[i]>=0)
        {
            for(int j=100*105;j>=b[i];j--)
            {
                dp1[j]=max(dp1[j],dp1[j-b[i]]+a[i]);
            }
        }
        else
        {
            b[i]=-b[i];
            for(int j=100*105;j>=b[i];j--)
            {
                dp2[j]=max(dp2[j],dp2[j-b[i]]+a[i]);
            }
        }
    }
    int ans=-1;
    for(int j=0;j<=100*105;j++)
    {
        if(dp1[j]+dp2[j]!=0&&dp1[j]+dp2[j]>ans)
        {
            ans=dp1[j]+dp2[j];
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