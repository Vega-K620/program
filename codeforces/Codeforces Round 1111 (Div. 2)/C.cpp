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
    int c10=0,c01=0,c11=0,c00=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==1&&b[i]==0)c10++;
        else if(a[i]==0&&b[i]==1)c01++;
        else if (a[i]==1&&b[i]==1)c11++;
        else if (a[i]==0&&b[i]==0)c00++;
    }
    if(c01==0&&c10==0)cout<<0<<"\n";
    else if(c10%2==1)cout<<1<<"\n";
    else if(c10%2==0&&c10!=0)cout<<2<<"\n";
    else
    {
        if(c11>0&&c00>0)cout<<2<<"\n";
        else cout<<-1<<"\n";
    }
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