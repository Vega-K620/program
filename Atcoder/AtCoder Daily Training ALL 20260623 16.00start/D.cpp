#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string str1,str2;
    cin>>str1>>str2;
    int temp=str2.size()-1;
    for(int i=str1.size()-1;i>=0;i--)
    {
        if(str1[i]==str2[temp]||str1[i]=='?')
        {
            temp--;
            if(temp<0)
            {
                break;
            }
        }
        else
        {
            i=i+(str2.size()-temp)-1;
            temp=str2.size()-1;
        }
    }
    if(temp<0)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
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