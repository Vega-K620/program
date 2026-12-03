#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    for(int i=1;i<s.size();i+=2)
    if(s[i]!='0')
    {
        cout<<"No"<<"\n";
        return 0;
    }
    cout<<"Yes"<<"\n";
    return 0;
}