#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;

    vector<vector<int>> hito(n);
    for(int i=0;i<n;i++)
    {
        int k;
        cin>>k;
        for(int j=0;j<k;j++)
        {
            int a;
            cin>>a;
            hito[i].push_back(a);
        }
    }
    // for(int i=0;i<n;i++)
    // {
    //     for(auto j:hito[i])
    //     {
    //         cout<<j<<" ";
    //     }
    //     cout<<"\n";
    // }
    int q;
    cin>>q;
    for(int i=0;i<q;i++)
    {
        int a,b;
        cin>>a>>b;
        int ans=0;
        for(int j=0;j<n;j++)
        {
            if(find(hito[j].begin(),hito[j].end(),a)!=hito[j].end()&&find(hito[j].begin(),hito[j].end(),b)!=hito[j].end())
            {
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}