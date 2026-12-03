#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    vector<int> num;
    num.push_back(0);
    int temp;
    while(cin>>temp)num.push_back(temp);
    int n=num.size()-1;
    vector<int> d1(n+1),d2(n+1);
    int len=0,cnt=0;
    for(int i=1;i<=n;i++)
    {
        int pos=lower_bound(d2.begin()+1,d2.begin()+cnt+1,num[i])-d2.begin();
        d2[pos]=num[i];
        if(pos==cnt+1)cnt++;
        int pos2=upper_bound(d1.begin()+1,d1.begin()+len+1,num[i],greater<int>())-d1.begin();
        d1[pos2]=num[i];
        if(pos2==len+1)len++;
    }
    cout<<len<<"\n";
    cout<<cnt<<"\n";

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
}