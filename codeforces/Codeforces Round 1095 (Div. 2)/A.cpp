#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    bool flag=false;
    int haveone=0;
    vector<int> num(n);
    ll sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        if(num[i]!=1)
        {
            flag=true;
            sum+=num[i];
            sum%=676767677;
        }
    }
    int can=0;
    for(int i=n-1;i>=0;i--)
    {
        if(num[i]>1)
        {
            can++;
        }
        else
        {
            if(i!=n-1)
            {
                if(num[i+1]!=1)
                {
                    if(can>0)
                    {
                        can--;
                    }
                    else
                    {
                        sum+=1;
                        sum%=676767677;
                    }
                }
            }
            else
            {
                sum+=1;
                sum%=676767677;
            }
        }
    }
    cout<<sum%676767677<<"\n";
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