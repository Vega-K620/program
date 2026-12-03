#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r,s;
};

void solve()
{
    int n;
    cin>>n;
    int sum=0;
    vector<int> num(n+1),ans;
    vector<book> stk;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=n;i>=1;i--)
    {
        if(stk.empty())
        {
            book temp;
            temp.l=i;
            temp.r=i+num[i];
            temp.s=(temp.r-temp.l)*(temp.r-temp.l);
            stk.push_back(temp);
            // cout<<"sum"<<sum<<" "<<"topin"<<stk.back().s<<"\n";
            sum+=temp.s;
            ans.push_back(sum);
        }
        else
        {
            while(!stk.empty())
            {
                if(stk.back().r<=num[i]+i)
                {
                    sum-=stk.back().s;
                    // cout<<"sum"<<sum<<" "<<"topout"<<stk.back().s<<"\n";
                    stk.pop_back();
                }
                else
                {
                    book temp;
                    temp.l=i;
                    temp.r=i+num[i];
                    temp.s=(temp.r-temp.l)*(temp.r-temp.l)-(temp.r-stk.back().l)*(temp.r-stk.back().l);
                    sum+=temp.s;
                    stk.push_back(temp);
                    ans.push_back(sum);
                    // cout<<"sum"<<sum<<" "<<"topoutin"<<stk.back().s<<"\n";
                    break;
                }
            }
            if(stk.empty())
            {
                book temp;
                temp.l=i;
                temp.r=i+num[i];
                temp.s=(temp.r-temp.l)*(temp.r-temp.l);
                stk.push_back(temp);
                sum+=temp.s;
                ans.push_back(sum);
            }
        }
        // cout<<stk.back().s<<"\n";
    }
    for(int i=ans.size()-1;i>=0;i--)
    {
        cout<<ans[i]<<"\n";
    }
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