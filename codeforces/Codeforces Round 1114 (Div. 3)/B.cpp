#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    string str;
    cin>>n>>str;
    int len=1;
    for(int i=0;i<n-1;i++)
    {
        if(str[i]!=str[i+1])len++;
    }
    int minlen=len;
    for(int i=1;i<n-1;i++)
    {
        int mae=(str[i-1]!=str[i])+(str[i]!=str[i+1]);
        int now=(str[i-1]!=str[i+1]);
        int nowlen=len-mae+now;
        minlen=min(minlen,nowlen);
    }
    cout<<minlen<<"\n";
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