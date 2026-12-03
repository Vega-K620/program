#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    int sum=0,up=0,down=0;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        sum+=num[i];
    }
    if(n%2==1)
    {
        cout<<"No"<<"\n";
        return;
    }
    for(int i=0;i<n-1;i++)
    {
        if(num[i]==num[i+1]&&num[i]==1)
        down++;
        if(num[i]==num[i+1]&&num[i]==-1)
        up++;
    }
    if(sum>=0)
    {
        if(sum<=down*4&&sum%4==0)
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
    }
    else
    {
        if(sum<=up*4&&sum%4==0)
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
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