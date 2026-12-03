#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int mid,int k,int n)
{
    int ans=1;
    for(int i=0;i<k;i++)
    {
        if((n/mid)<ans) return false;
        ans*=mid;
    }
    return ans<=n;
}

void solve()
{
    int n,k;
    cin>>n>>k;

    int l=1,r=n;
    int ans=1;
    
    while(l<=r)
    {
        int mid=l+(r-l)/2;
        
        if(check(mid,k,n))
        {
            ans=mid; 
            l=mid+1;
        }
        else
        {
            r=mid-1;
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