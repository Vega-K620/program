#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str,out;
    cin>>str;
    int l,r;
    for(int i=0;i<str.size();i++)
    {
        if(str[i]=='|')
        {
            l=i;
            break;
        }
    }
    for(int i=l+1;i<str.size();i++)
    {
        if(str[i]=='|')
        {
            r=i;
            break;
        }
    }
    str.erase(l,r-l+1);
    cout<<str<<"\n";
    return 0;
}