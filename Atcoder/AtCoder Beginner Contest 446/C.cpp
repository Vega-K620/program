#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    int n;cin>>n;
    vector<int> box(n);
    vector<int> ans(n);
    for(int i=0;i<n;i++)
    ans[i]=-1;
    for(int i=0;i<n;i++)
    {
        cin>>box[i];
    }
    for(int i=n-1;i>=0;i--)
    {
        if(box[i]==i+1)
        {
            ans[i]=box[i];
        }
        else
        {
            ans[i]=ans[box[i]-1];
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<ans[i]<<' ';
    }
    cout<<'\n';
    return 0;
}