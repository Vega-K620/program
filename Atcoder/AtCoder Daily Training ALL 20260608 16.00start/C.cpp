#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    bool havea=false,haveb=false,havec=false;
    bool flag=true;
    for(int i=0;i<(int)s.size();i++)
    {
       if(s[i]=='A')
        {
            havea=true;
            if(!(!haveb&&!havec))
            {
                flag=false;
                break;
            }
        }
        if(s[i]=='B')
        {
            haveb=true;
            if(!(!havec))
            {
                flag=false;
                break;
            }
        }
       
        if(s[i]=='C')
        {
            havec=true;
        }
    }
    if(flag)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
}