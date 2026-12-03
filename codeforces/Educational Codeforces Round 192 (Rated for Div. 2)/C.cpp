#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    vector<int> c;
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(i==0||a[i]!=a[i-1])
        {
            c.push_back(1);
        }
        else
        {
            c.back()++;
        }
    }

    sort(c.begin(),c.end());
    
    int m=c.size();

    int sum=0;
    for(int x:c) sum+=x;
    
    int ans=0;
    
    for(int i=0;i<m;i++)
    {
        if(i>0&&c[i]==c[i-1])
        {
            sum-=c[i];
            continue;
        }
        
        int rem=m-i;
        int diff=k-sum;

        if(diff%rem==0)
        {
            int x=diff/rem;
            if(c[i]+x>=1)
            {
                ans++;
            }
        }

        sum-=c[i];
    }
    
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