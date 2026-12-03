#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    if(s[0]=='<'&&s[s.size()-1]=='>')
    {
        bool flag=true;
        for(int i=1;i<s.size()-1;i++)
        {
            if(s[i]!='=')
            {
                flag=false;
                break;
            }
        }
        if(flag)
        cout<<"Yes"<<"\n";
        else
        cout<<"No"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
    return 0;
}