#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> a(n+1);
    vector<int> sum(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    vector<int> b(m+1);
    b[0]=0;
    for(int i=1;i<=m;i++)
    {
        cin>>b[i];
    }
    sort(b.begin(),b.end());
    
    int ans=0;
    if(b[m]<n)
    {
        ans+=(sum[n]-sum[b[m]]);
    }

    bool flag=false; 
    for (int i=m;i>=1;i--)
    {
        int l=b[i-1]+1;
        int r=b[i];
        
        if(l<=r)
        {
            int tempsum=sum[r]-sum[l-1];
            
            int temp=flag?(-tempsum):(tempsum);
            
            if(temp<0)
            {
                ans-=temp;
                flag=!flag; 
            }
            else
            {
                ans+=temp;
            }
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
    return 0;
}