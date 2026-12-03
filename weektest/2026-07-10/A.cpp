#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    
    if(n>=k)
    {
        cout<<-1<<"\n";
        return;
    }
    
    vector<int> a(n);
    vector<bool> memo(k,false);
    memo[0]=true;
    
    int sum=0;
    int last=0;
    
    for(int i=0;i<n;i++)
    {
        int next=last+1;
        
        while(1)
        {
            int next_sum=(sum+next)%k;
            if(!memo[next_sum])
            {
                a[i]=next;
                sum=next_sum;
                memo[sum]=true;
                last=next;
                break;
            }
            next++;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<"\n";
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