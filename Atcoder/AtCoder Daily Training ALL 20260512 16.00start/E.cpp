#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    vector<pair<int,int>> cnt;
    int temp=1;
    for(int i=0;i<str.size();i++)
    {
        if(i==str.size()-1||str[i]!=str[i+1])
        {
            cnt.push_back({str[i]-'0',temp});
            temp=1;
        }
        else
        {
            temp++;
        }
    }
    // for(int i=0;i<cnt.size();i++)
    // {
    //     cout<<cnt[i].first<<" "<<cnt[i].second<<"\n";
    // }
    int ans=0;
    if(cnt.size()>1)
    {
        for(int i=0;i<cnt.size()-1;i++)
        {
            if(cnt[i].first-cnt[i+1].first==-1)
            {
                ans+=min(cnt[i].second,cnt[i+1].second);
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}