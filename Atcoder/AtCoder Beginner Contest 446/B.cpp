#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    int n;cin>>n;
    vector<string> s(n);
    int maxlen=0;
    for(int i=0;i<n;i++)
    {
        cin>>s[i];
        int len=s[i].size();
        maxlen=max(maxlen,len);
    }
    for(int i=0;i<n;i++)
    {
        int slen=s[i].size();
        int len=(maxlen-s[i].size())/2;
        for(int j=0;j<len;j++)cout<<'.';
        for(int j=0;j<slen;j++)cout<<s[i][j];
        for(int j=0;j<len;j++)cout<<'.';
        cout<<'\n';
    }
    return 0;
}