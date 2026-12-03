#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    int map[26]={0};
    if(s.size()%2!=0)
    {
        cout<<"No"<<"\n";
        return 0;
    }
    else
    {
        for(int i=0;i<s.size();i+=2)
        {
            if(s[i]!=s[i+1]||map[s[i]-'a']!=0)
            {
                cout<<"No"<<"\n";
                return 0;
            }
            else
            {
                map[s[i]-'a']+=2;
            }
        }
        cout<<"Yes"<<"\n";
    }
    return 0;
}