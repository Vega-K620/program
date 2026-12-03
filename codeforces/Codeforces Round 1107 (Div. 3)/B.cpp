#include<bits/stdc++.h>
using namespace std;
#define int long long

int getpow(int a,int b)
{
    int ans=1;
    for(int i=0;i<b;i++)
    {
        ans*=a;
    }
    return ans;
}

void solve()
{
    string x;
    cin>>x;
    cout<<getpow(10,x.size())+1<<"\n";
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