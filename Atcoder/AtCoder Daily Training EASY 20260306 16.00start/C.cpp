#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w,n;
    cin>>h>>w>>n;
    vector<int> grid(h*w);
    for(int i=0;i<h*w;i++)
    {
        cin>>grid[i];
    }
    int ans=0;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    cin>>num[i];
    for(int i=0;i<h;i++)
    {
        int temp=0;
        for(int j=i*w;j<i*w+w;j++)
        {
            for(int z=0;z<n;z++)
            {
                if(num[z]==grid[j])
                temp++;
            }
        }
        ans=max(temp,ans);
    }
    cout<<ans<<"\n";
    return 0;
}