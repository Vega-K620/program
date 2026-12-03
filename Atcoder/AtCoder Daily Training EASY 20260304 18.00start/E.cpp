#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int len=(int)s.size();
    long long ans=0;
    for(int i=0;i<len;i++)
    {
        ans=ans*26+(s[i]-'A'+1);
    }
    cout<<ans<<"\n";
}