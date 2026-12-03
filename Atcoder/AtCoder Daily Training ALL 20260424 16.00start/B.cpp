#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str,ans="";
    cin>>str;
    for(int i=0;i<(int)str.size();i++)
    {
        if(str[i]!='a'&&str[i]!='e'&&str[i]!='i'&&str[i]!='o'&&str[i]!='u')
        {
            ans+=str[i];
        }
    } 
    cout<<ans<<"\n";
    return 0;
}