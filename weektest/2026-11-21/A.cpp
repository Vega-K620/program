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
    for(int i=0;i<n;i++)
    {
        if(i==0||num[i-1]<=num[i]-1)
        {
            num[i]-=1;
        }
        if(i!=0&&num[i]<num[i-1])
        {
            cout<<"No"<<"\n";
            return;
        }
    }
    cout<<"Yes"<<"\n";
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