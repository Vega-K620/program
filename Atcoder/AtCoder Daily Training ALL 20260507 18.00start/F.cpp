#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    string s;
    cin>>s;

    int num_states=(1<<n);

    vector<bool> dp(num_states,false);
    dp[0]=true;

    for(int mask=0;mask<num_states;mask++)
    {
        if(!dp[mask]) continue;

        for(int i=0;i<n;i++)
        {    
            if(!((mask>>i)&1))
            {
                int next_mask=mask|(1<<i);
                if (s[next_mask-1]=='0')
                {
                    dp[next_mask]=true;
                }
            }
        }
    }

    if(dp[num_states-1])
    {
        cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}