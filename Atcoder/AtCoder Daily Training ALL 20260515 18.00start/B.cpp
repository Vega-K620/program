#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    string ans="";
    for(int i=0;i<(int)str.size();i++)
    {
        if(str[i]>='A'&&str[i]<='Z')
        {
            ans+=str[i];
        }
    }
    cout<<ans<<"\n";
    return 0;
}