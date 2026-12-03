#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        int m;cin>>m;
        int h;cin>>h;

        vector<ll> num_start(n);
        for(int i=0;i<n;i++)
        cin>>num_start[i];

        vector<ll> num=num_start;
        set<int> did;

        for(int i=0;i<m;i++)
        {
            int b;
            ll c;
            cin>>b>>c;
            did.insert(b);
            if(num[b-1]+c>h)
            {
                for(int i : did)
                {
                    num[i-1]=num_start[i-1];
                }
                did.clear();
            }
            else
            num[b-1]+=c;
        }
        
        for(int i=0;i<n;i++)
        cout<<num[i]<<" ";
        cout<<"\n";
    }
    return 0;
}