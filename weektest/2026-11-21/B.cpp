#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    vector<int> num(3);
    for(int i=0;i<3;i++)
    {
        cin>>num[i];
    }
    int diff;
    bool flag=true;
    for(int i=0;i<3;i++)
    {
        int temp;
        cin>>temp;
        if(i==0)
        diff=num[i]-temp;
        else if(diff!=num[i]-temp)
        flag=false;
    }
    for(int i=0;i<3;i++)
    {
        int temp;
        cin>>temp;
        if(i==0)
        diff=num[i]-temp;
        else if(diff!=num[i]-temp)
        flag=false;
    }
    if(flag)cout<<"Yes"<<"\n";
    else cout<<"No"<<"\n";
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