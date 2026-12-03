#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n;
    cin>>n;
    if(n-1==0)
    {
        cout<<0<<"\n";
        return 0;
    }
    vector<ll> temp;
    temp.push_back(1);
    for(int i=0;temp[i]<=n;i++)
    {
        temp.push_back(temp[i]*5);
    }

    string ans="";
    n-=1;
    for(int i=temp.size()-1;i>=0;i--)
    {
        ans+=(char)((n/temp[i])+'0');
        n%=temp[i];
    }

    bool start=false;
    for(int i=0;i<ans.size();i++)
    {
        if(ans[i]!='0')
        start=true;
        if(start)
        {
            if(ans[i]=='0')
            cout<<0;
            else if(ans[i]=='1')
            cout<<2;
            else if(ans[i]=='2')
            cout<<4;
            else if(ans[i]=='3')
            cout<<6;
            else
            cout<<8;
        }
    }
    cout<<"\n";
    return 0;
}