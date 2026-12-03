#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        int maxans=0;
        for(int i=0;i<n;i++)
        {
            int num;cin>>num;
            maxans=max(maxans,num);
        }
        cout<<maxans*n<<"\n";
    }
    return 0;
}