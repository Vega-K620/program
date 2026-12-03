#include<bits/stdc++.h>
using namespace std;

bool cmp(string a,string b)
{
    int l=min(a.size(),b.size());
    for(int i=0;i<l;i++)
    {
        if(a[i]!=b[i])
        {
            return a[i]<b[i];
        }
    }
    return a.size()<b.size();
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    vector<string> s(k);
    for(int i=0;i<k;i++)
    cin>>s[i];
    sort(s.begin(),s.end(),cmp);
    for(int i=0;i<k;i++)
    {
        cout<<s[i]<<"\n";
    }
    return 0;
}