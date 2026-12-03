#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
    bool flag=true;
    for(int i=0;i<n;i++)
    {
        if(a[i]>b[i])
        {
            flag=false;
            break;
        }
    }
    if(flag)
    {
        cout<<0<<"\n";
        return;
    }
    int cnt=0;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1;j++)
        {
            if(a[i]>b[i])
            {
                cnt++;
                swap(a[i],a[i+1]);
            }
        }
    }
    cout<<cnt<<"\n";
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