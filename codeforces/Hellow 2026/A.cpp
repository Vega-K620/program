#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;cin>>n;
        vector<int> num_s(n);
        for(int j=0;j<n;j++)
        cin>>num_s[j];
        int haveone=0,havezero=0;
        if(num_s[0]==1||num_s[n-1]==1)
        cout<<"Alice"<<"\n";
        else
        cout<<"Bob"<<"\n";
    }
    return 0;
}