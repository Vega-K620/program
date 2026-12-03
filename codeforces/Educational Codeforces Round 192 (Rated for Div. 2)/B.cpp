#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    vector<int> left(n+1,0);
    vector<int> sum(n+1,0);

    for(int i=1;i<=n;i++)
    {
        left[i]=left[i-1]+(a[i]==1?1:-1);
        sum[i]=sum[i-1]+(a[i]<=2?1:-1);
    }

    int mid=1e9;
    bool flag=false;

    for(int k=1;k<n;k++)
    {
        if(k>=2)
        {
            if(sum[k]>=mid)
            {
                flag=true;
                break;
            }
        }

        if(left[k]>=0)
        {
            mid=min(mid,sum[k]);
        }
    }

    if(flag)
    {
        cout<<"Yes\n";
    }
    else
    {
        cout<<"No\n";
    }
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