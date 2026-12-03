#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int num[14]={0};
    int defrent=0,three=0,two=0,one=0;
    for(int i=0;i<4;i++)
    {
        int temp;
        cin>>temp;
        num[temp]++;
    }
    for(int i=1;i<=13;i++)
    {
        if(num[i]!=0)
        {
            defrent++;
        }
        if(defrent>=3)
        {
            cout<<"No"<<"\n";
            return;
        }
        if(num[i]>3)
        {
            cout<<"No"<<"\n";
            return;
        }
        if(num[i]==3)three++;
        if(num[i]==2)two++;
        if(num[i]==1)one++;
    }
    if(two==2||one==1&&three==1)
    {
        cout<<"Yes"<<"\n";
        return;
    }
    else
    {
        cout<<"No"<<"\n";
        return;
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