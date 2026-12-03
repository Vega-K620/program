#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    string s;
    cin>>s;
    int cnt[10]={0};
    for(int i=0;i<6;i++)
    {
        cnt[s[i]-'0']++;
    }
    if(cnt[1]==1&&cnt[2]==2&&cnt[3]==3)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
}