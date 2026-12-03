#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s,t;
    cin>>s>>t;
    int ans=0;
    if(s==t)
    {
        cout<<ans;
        return 0;
    }
    string s1="",t1="";
    for(int i=0;i<(int)s.size();i++)
    {
        if(s[i]!='A')
        s1+=s[i];
    }
    for(int i=0;i<(int)t.size();i++)
    {
        if(t[i]!='A')
        t1+=t[i];
    }
    if(s1!=t1)
    {
        cout<<-1<<"\n";
        return 0;
    }
    vector<int> shave((int)t.size()+1,0),thave((int)t.size()+1,0);
    int temp=0;
    for(int i=0;i<(int)s.size();i++)
    {
        if(s[i]=='A') shave[temp]++;
        else 
        {
            temp++;
        }
    }
    temp=0;
    for(int i=0;i<(int)t.size();i++)
    {
        if(t[i]=='A') thave[temp]++;
        else 
        {
            temp++;
        }
    }
    // for(auto i:shave)
    // {
    //     cout<<i<<" ";
    // }
    // cout<<"\n";
    // for(auto i:thave)
    // {
    //     cout<<i<<" ";
    // }
    for(int i=0;i<(int)shave.size();i++)
    {
        ans+=abs(shave[i]-thave[i]);
    }
    cout<<ans<<"\n";
    return 0;
}