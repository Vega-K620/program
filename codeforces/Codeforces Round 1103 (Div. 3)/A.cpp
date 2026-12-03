#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,maxnum=-1,minnum=1e5;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        maxnum=max(maxnum,num[i]);
        minnum=min(minnum,num[i]);
    }
    cout<<maxnum-minnum+1<<"\n";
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