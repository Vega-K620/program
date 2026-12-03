#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    ll max_num=s.size();
    max_num+=s[s.size()-1]-'0';
    for(int i=s.size()-2;i>=0;i--)
    {
        max_num+=((s[i]-'0')-(s[i+1]-'0')+10)%10;
    }

    cout<<max_num<<"\n";
    return 0;
}