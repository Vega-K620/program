#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w;
    cin>>h>>w;
    vector<string> s(w,string(h,' ')),t(w,string(h,' '));
    for(int i=0;i<h;i++)
    {
        string str;
        cin>>str;
        for(int j=0;j<w;j++)
        {
            s[j][i]=str[j];
        }
    }
    for(int i=0;i<h;i++)
    {
        string str;
        cin>>str;
        for(int j=0;j<w;j++)
        {
            t[j][i]=str[j];
        }
    }
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    // bool flag=true;
    // for(int i=0;i<h;i++)
    // {
    //     if(s[i]!=t[i])flag=false;
    //     cout<<s[i]<<" "<<t[i]<<"\n";
    // }
    if(s==t)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}