#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);;
    string s;
    cin>>s;
    set<string>ans;
    for(int i=0;i<s.size();i++)
    {
        for(int j=i+1;j<=s.size();j++)
        {
            ans.insert(s.substr(i,j-i));
        }
    }
    cout<<ans.size()<<"\n";
    return 0;
}