#include<bits/stdc++.h>
using namespace std;
using ll=long long;



int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        ll n,k;
        cin>>n>>k;
        bool find=0;
        ll l=n,r=n;
        int time=0;
        if(n==k)
        cout<<0<<"\n";
        else
        {
            while(l>0)
        {
            time++;
            l=l/2;
            r=(r+1)/2;
            
            if(k==l||k==r)
            {
                cout<<time<<"\n";
                find=1;
                break;
            }
        }
        if(!find)
        cout<<-1<<"\n";
        }
        
    }

    return 0;
}