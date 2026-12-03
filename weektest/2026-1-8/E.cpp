#include<bits/stdc++.h>
#define ll __int64;
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        vector<int> time(n);

        for(int j=0;j<n;j++)
        cin>>time[j];

        sort(time.begin(),time.end());
        int ans=0;
        while(n>0)
        {
            if(n>=4)
            {
                
                ans+=min(time[n-1]+time[n-2]+2*time[0],time[n-1]+2*time[1]+time[0]);
                n-=2;
            }
            else if(n==3)
            {
                ans+=time[2]+time[1]+time[0];
                break;
            }
            
            else if(n==2)
            {
                ans+=time[1];
                break;
            }
            
            else if(n==1)
            {   
                ans+=time[0];
                break;
            }
            
        }
        

        cout<<ans<<"\n";
    }
    return 0;
}