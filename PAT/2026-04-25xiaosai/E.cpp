#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<ll> num(2*n);
        for(int i=0;i<2*n;i++)
        {
            cin>>num[i];
        }
        sort(num.begin(),num.end());

        ll ans=0;

        for(int i=0;i<num.size()/2;i++)
        {
            ans+=(num[num.size()-i-1]-num[i]);
        }
        // bool flag=false;
        // if(find(num.begin(),num.end(),ans)!=num.end())
        // {
        //     flag=true;
        //     ans=0;
        //     for(int i=0;i<num.size();i+=2)
        //     {
        //         ans+=(num[i+3]-num[i]);
        //     }
        // }
        
        cout<<ans<<" ";
        for(int i=0;i<num.size()/2;i++)
        {
            if(t!=0)
            cout<<num[num.size()-i-1]<<" "<<num[i]<<(i==num.size()-2?"\n":" ");
            else
            cout<<num[num.size()-i-1]<<" "<<num[i]<<(i==num.size()-2?"":" ");
        }
    }
    return 0;
}