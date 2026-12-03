#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    int n=s.size();
    vector<pair<int,int>> groups;
    if(n>0)
    {
        int cnt=1;
        for(int i=1;i<=n;i++)
        {
            if(i<n&&s[i]==s[i-1])
            {
                cnt++;
            }
            else
            {
                groups.push_back({s[i-1]-'0',cnt});
                cnt = 1;
            }
        }
    }
    ll ans=0;
    for (int i=0;i<(int)groups.size()-1;i++)
    {
        int val1=groups[i].first;
        int len1=groups[i].second;
        int val2=groups[i+1].first;
        int len2=groups[i+1].second;
        if(val2==val1+1)
        {
            ans+=min(len1,len2);
        }
    }
    cout<<ans<<"\n";
    return 0;
}