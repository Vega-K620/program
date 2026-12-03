#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    // set<int> num;
    // for(int i=0;i<n;i++)
    // {
    //     int temp;
    //     cin>>temp;
    //     num.insert(temp);
    // }
    // int cnt=0;
    // while(num.size()>1)
    // {   
        
    // }
    // cout<<cnt<<"\n";
    // vector<int> num(n);
    // for(int i=0;i<n;i++)
    // cin>>num[i];
    
    // for(int i=0;i<n;i++)
    // {
    // }
    int mx=INT_MIN,mi=INT_MAX,num;
    while(n--){
        cin>>num;
        mx=max(mx,num);
        mi=min(mi,num);
    }int ans=0;
    while(mx||mi)
    {
        if(mx%2!=mi%2)ans++;
        mx>>=1;mi>>=1;

    }
    cout<<ans<<'\n';
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    //t=1;
    while(t--)
    {
        solve();
    }

}