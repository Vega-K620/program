#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,l,r;
    cin>>n>>l>>r;
    string s;
    cin>>s;
    long long ans=0;
    vector<int> cnt(26,0);
    for(int j=0;j<n;j++)
    {
        int new_i=j-l;
        if(new_i>=0)
        cnt[s[new_i]-'a']++;

        int old_i=j-r-1;
        if(old_i>=0)
        cnt[s[old_i]-'a']--;

        if(j>=l)
        ans+=cnt[s[j]-'a'];
    }

    cout<<ans<<"\n";
    
    return 0;
}