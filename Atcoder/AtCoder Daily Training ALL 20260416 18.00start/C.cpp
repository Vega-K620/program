#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    int b1=-1,b2=-1;
    int r1=-1,r2=-1,k=-1;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='B')
        {
            if(b1==-1)b1=i;
            else
            b2=i;
        }
        if(s[i]=='R')
        {
            if(r1==-1)r1=i;
            else
            r2=i;
        }
        if(s[i]=='K')
        k=i;
    }
    if(b1%2!=b2%2&&r1<k&&k<r2)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}