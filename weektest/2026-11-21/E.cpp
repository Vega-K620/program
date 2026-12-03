#include<bits/stdc++.h>
using namespace  std;
#define int long long

int a,b,x;

bool check(int num)
{
    int len=0;
    int copy=num;
    while(copy)
    {
        len++;
        copy/=10;
    }
    if(num*a+len*b<=x)return true;
    return false;
}

void solve()
{
    cin>>a>>b>>x;
    int l=0,r=1e9;
    while(l<r)
    {
        int mid=((l+r+1)>>1);
        if(check(mid))
        {
            l=mid;
        }
        else
        {
            r=mid-1;
        }
    }
    cout<<l<<"\n";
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