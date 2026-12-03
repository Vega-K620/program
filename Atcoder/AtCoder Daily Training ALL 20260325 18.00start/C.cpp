#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie()->sync_with_stdio(false);
    string s;
    cin>>s;
    sort(s.begin(),s.end());
    if(s[0]=='0')
    {
        for(int i=0;i<(int)s.size();i++)
        {
            if(s[i]!='0')
            {
                swap(s[0],s[i]);
                break;
            }
        }
    }
    cout<<s<<"\n";
    return 0;
}