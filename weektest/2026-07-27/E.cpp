#include<bits/stdc++.h>
using namespace std;
#define int long long

bool yuan(char c)
{
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

int check(const string& s)
{
    int mora=0;
    int n=s.length();
    
    for(int i=0;i<n;i++)
    {
        if(yuan(s[i]))
        {
            mora++;
        }
        else if(i+1<n&&s[i]==s[i+1]&&!yuan(s[i]))
        {
            mora++;
            i++;
        }
    }
    return mora;
}

void solve()
{
    string str1,str2;
    cin>>str1>>str2;
    cout<<check(str1)<<" "<<check(str2)<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}