#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    int l=0,r=0;
    int ans=0;
    int sum=0;
    while(r<n)
    {
        if((sum&num[r])!=0)
        {
            sum-=num[l];
            l++;
        }
        else
        {
            sum+=num[r];
            ans+=r-l+1;
            r++;
        }
    }
    cout<<ans<<"\n";
}

signed main()
{
    //cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}