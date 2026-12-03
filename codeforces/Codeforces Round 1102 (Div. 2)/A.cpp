#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(int a,int b)
{
    return a>b;
}

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    sort(num.begin(),num.end(),cmp);
    vector<int> ans;
    ans.push_back(num[0]);
    ans.push_back(num[1]);

    for(int i=2;i<n;i++)
    {
        int temp=ans[i-2]%ans[i-1];
        ans.push_back(temp);
    }

    if(ans==num)
    {
        cout<<ans[0]<<" "<<ans[1]<<"\n";
    }
    else
    {
        cout<<-1<<"\n";
    }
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