#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }

    map<int,int> dp;
    int max_len=0;
    int end_val=0;

    for(int i=1;i<=n;i++)
    {
        dp[a[i]]=dp[a[i]-1]+1;
        if(dp[a[i]]>max_len)
        {
            max_len=dp[a[i]];
            end_val=a[i];
        }
    }

    cout<<max_len<<"\n";

    int cur=end_val-max_len+1;
    for(int i=1;i<=n&&cur<=end_val;i++)
    {
        if(a[i]==cur)
        {
            cout<<i<<" ";
            cur++;
        }
    }
    cout<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}