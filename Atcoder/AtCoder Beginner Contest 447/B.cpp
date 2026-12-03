#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(false);cin.tie(NULL);
string s;
cin>>s;
int len;
len=s.size();
int words[26]={0};
for(int i=0;i<len;i++)
{
    words[s[i]-'a']++;
}
int maxwords=0;
for(int i=0;i<26;i++)
maxwords=max(maxwords,words[i]);
vector<int> outwords(len);
for(int i=0;i<len;i++)
{
    outwords[i]=words[s[i]-'a'];
}
for(int i=0;i<len;i++)
{
    if(outwords[i]!=maxwords)
    cout<<s[i];
}
cout<<"\n";
return 0;
}