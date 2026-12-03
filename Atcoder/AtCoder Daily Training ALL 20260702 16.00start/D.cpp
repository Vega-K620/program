#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    int temp=-1;
    for(int i=0;i<n;i++)
    {
        if(num[i]<=1||num[i]>m)
        {
            temp=i;
            break;
        }
    }
    if(temp==-1)
    {
        cout<<0<<"\n";
    }
    else
    {
        cout<<n-temp<<"\n";
    }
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