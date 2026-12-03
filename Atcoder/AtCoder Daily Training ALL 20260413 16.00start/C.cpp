#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    vector<string> str(a);
    vector<string> strcheck(b);
    for(int i=0;i<a;i++)
    cin>>str[i];
    for(int i=0;i<b;i++)
    cin>>strcheck[i];
    int ans=0;
    for(int i=0;i<a;i++)
    {
        string temp=str[i].substr(3,3);
        if(find(strcheck.begin(),strcheck.end(),temp)!=strcheck.end())
        ans++;
    }
    cout<<ans<<"\n";
    return 0;
}