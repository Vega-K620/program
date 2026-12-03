#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    int cnt=0;
    for(int i=0;i<n-1;i++)
    {
        if(str[i]!=str[i+1])cnt++;
    }
    if(cnt==1)cout<<2<<"\n";
    else cout<<1<<"\n";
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