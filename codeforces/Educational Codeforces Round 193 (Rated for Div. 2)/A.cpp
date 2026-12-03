#include<bits/stdc++.h>
using namespace std;
#define int long long

bool check(int num)
{
    for(int i=2;i<=sqrt(num);i++)
    {
        if(num%i==0)return false;
    }
    return true;
}

void solve()
{
    int num;
    cin>>num;
    num+=1;
    if(check(num))
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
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