#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    string s;
    cin>>n>>s;

    vector<pair<int,char>> people(n);
    int current_correct=0;
    
    for(int i=0;i<n;i++)
    {
        cin>>people[i].first;
        people[i].second=s[i];
        if(s[i]=='1')
        {
            current_correct++;
        }
    }
    
    sort(people.begin(),people.end());
    
    int max_ans=current_correct;
    
    for(int i=0;i<n;i++)
    {
        if(people[i].second=='0')
        {
            current_correct++;
        }
        else
        {
            current_correct--;
        }
        
        if(i==n-1||people[i].first!=people[i+1].first)
        {
            max_ans=max(max_ans,current_correct);
        }
    }
    
    cout<<max_ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}