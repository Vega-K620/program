#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    int copy=n;
    string ans="";
    while(n>0)
    {
        int temp;
        if(n>=16)
        {
            temp=n/16;
            n%=16;
        }
        else
        {
            temp=n;
            n=0;
        }
        if(temp<10)
        {
            if(temp==0)
            {
                ans+='0';
            }
            ans+=(char)(temp+'0');
        }
        else
        {
            ans+=(char)(temp-10+'A');
        }
    }
    if(copy==0)
    {
        cout<<"00"<<"\n";
        return;
    }
    if(copy%16==0)
    {
        cout<<ans<<"0"<<"\n";
        return;
    }
    if(ans.size()==0)
    {
        cout<<"00"<<"\n";
    }
    else if(ans.size()==1)
    {
        cout<<"0"<<ans<<"\n";
    }
    else
    {
        cout<<ans<<"\n";
    }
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