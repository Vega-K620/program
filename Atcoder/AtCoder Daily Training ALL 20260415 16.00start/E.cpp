#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<string> s(n);
    unordered_map<string,bool> t(m);
    for(int i=0;i<n;i++)cin>>s[i];
    for(int i=0;i<m;i++)
    {
        string temp;
        cin>>temp;
        t[temp]=true;
    }
    for(int i=0;i<n;i++)
    {
        if(t.find(s[i])!=t.end())
        {
            cout<<"Yes\n";
        }
        else
        {
            cout<<"No\n";
        }
    }
    return 0;
}