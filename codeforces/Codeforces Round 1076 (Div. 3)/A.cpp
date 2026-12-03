#include<bits/stdc++.h>
using namespace std;
using ll=long long;


int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n,s,x;
        cin>>n>>s>>x;
        int sum=0;
        int num;
        for(int i=0;i<n;i++)
        {
            cin>>num;
            sum+=num;
        }
        if(sum>s)
        {
            cout<<"NO"<<"\n";
            continue;
        }
        if(sum==s)
        {
            cout<<"YES"<<"\n";
            continue;
        }
        if(sum<s)
        {
            int cha=s-sum;
            if(cha%x==0)
            {
                cout<<"YES"<<"\n";
                continue;
            }
            else
            {
                cout<<"NO"<<"\n";
                continue;
            }
        }
    }
    
    return 0;
}