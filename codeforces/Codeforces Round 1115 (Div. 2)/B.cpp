#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    string str;
    cin>>n>>str;
    int del0=0,del1=0,cnt0,cnt1;
    for(int i=0;i<n;i++)
    {
        if(str[i]=='0')cnt0++;
        else cnt1++;
    }
    for(int i=1;i<n;i++)
    {    
        if(str[i]==str[i-1])
        {
            if(str[i]=='0')del0++;
            else del1++;
        }
    }
    //cout<<del0<<" "<<del1<<"\n";
    if(abs(del0-del1)<=1)
    {
        cout<<del0+del1<<"\n";
        return;
    }
    if(del0>del1)
    {
        int cnt=0;
        cnt+=(str[0]=='1')+(str[n-1]=='1');
        if(del0-del1-1<=cnt)
        {
            cout<<del0+del1+(del0-del1-1)<<"\n";
        }
        else
        {
            cout<<-1<<"\n";
        }
    }
    else
    {
        int cnt=0;
        cnt+=(str[0]=='0')+(str[n-1]=='0');
        if(del1-del0-1<=cnt)
        {
            cout<<del0+del1+(del1-del0-1)<<"\n";
        }
        else
        {
            cout<<-1<<"\n";
        }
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