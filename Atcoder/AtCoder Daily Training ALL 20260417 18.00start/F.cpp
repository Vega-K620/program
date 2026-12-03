#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s,t;
    cin>>s>>t;
    vector<pair<char,int>> cnt_s,cnt_t;
    int temp=1;
    for(int i=1;i<s.size();i++)
    {
        if(s[i-1]!=s[i])
        {
            cnt_s.push_back({s[i-1],temp});
            temp=1;
        }
        else
        temp++;
    }
    cnt_s.push_back({s[s.size()-1],temp});
    temp=1;
    for(int i=1;i<t.size();i++)
    {
        if(t[i-1]!=t[i])
        {
            cnt_t.push_back({t[i-1],temp});
            temp=1;
        }
        else
        temp++;
    }
    cnt_t.push_back({t[t.size()-1],temp});
    if(cnt_s.size()!=cnt_t.size())
    {
        cout<<"No"<<"\n";
        return 0;
    }
    for(int i=0;i<cnt_s.size();i++)
    {
        if(cnt_s[i].first!=cnt_t[i].first)
        {
            cout<<"No"<<"\n";
            return 0;
        }
        if(cnt_t[i].second<cnt_s[i].second)
        {
            cout<<"No"<<"\n";
            return 0;
        }
        if(cnt_t[i].second!=1&&cnt_s[i].second==1)
        {
            cout<<"No"<<"\n";
            return 0;
        }
    }
    cout<<"Yes"<<"\n";
    return 0;
}