#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    int ans=0;
    for(int l=0;l<=min(n,k);l++)
    {
        for(int r=0;r<=min(n,k)-l;r++)
        {
            int sum=0;
            priority_queue<int,vector<int>,greater<int>> pque;
            for(int i=0;i<l;i++)
            {
                pque.push(num[i]);
                sum+=num[i];
            }
            for(int i=0;i<r;i++)
            {
                pque.push(num[n-i-1]);
                sum+=num[n-i-1];
            }
            int cnt=l+r;
            while(!pque.empty()&&pque.top()<0&&cnt<k)
            {
                cnt++;
                sum-=pque.top();
                pque.pop();
            }
            ans=max(ans,sum);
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