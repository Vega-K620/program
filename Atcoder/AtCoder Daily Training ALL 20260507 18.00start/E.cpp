#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w;
    cin>>h>>w;
    while(h--)
    {
        string s;
        cin>>s;
        for(int i=0;i<w-1;i++)
        {
            if(s[i]==s[i+1]&&s[i]=='T')
            {
                s[i]='P';
                s[i+1]='C';
            }
        }
        cout<<s<<"\n";
    }
    return 0;
}