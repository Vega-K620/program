#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string s;
    cin>>s;
    long long n=s.size();

    vector<long long> cnt(26,0);
    for(char c : s)
    {
        cnt[c-'a']++;
    }

    long long ans=n*(n-1)/2;

    bool has_duplicate = false;
    for(int i=0;i<26;i++)
    {
        if(cnt[i]>=2)
        {
            has_duplicate=true;
            ans-=cnt[i]*(cnt[i]-1)/2;
        }
    }
    if(has_duplicate)
    {
        ans+=1;
    }

    cout<<ans<<"\n";
    return 0;
}