#include<bits/stdc++.h>
using namespace std;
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
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=(num[i]-(i+1));
        if(sum<0)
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
    cin>>t;
    while(t--)
    {
        solve();
    }
}