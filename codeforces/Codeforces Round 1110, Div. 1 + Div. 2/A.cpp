#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    string str;
    cin>>str;
    if(k*2>n)
    {
        cout<<-1<<"\n";
    }
    else
    {
        int l=0,r=n-1;
        int cnt=0;
        for(int i=0;i<k;i++)
        {
            if(str[l+i]=='L')
            {
                cnt++;
            }
            if(str[r-i]=='R')
            {
                cnt++;
            }
        }
        cout<<cnt<<"\n";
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