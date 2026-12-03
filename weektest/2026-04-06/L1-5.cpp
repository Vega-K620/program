#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    int count[27];
    for(int i=0;i<26;i++)
    cin>>count[i];

    vector<int> ans(26,0);
    int ans2=0;
    for(int i=0;i<str.size();i++)
    {
        ans[str[i]-'a']++;
        ans2+=count[str[i]-'a'];
    }
    for(int i=0;i<26;i++)
    cout<<ans[i]<<(i==25?"\n":" ");
    cout<<ans2;
    return 0;
}