#include<bits/stdc++.h>
using namespace std;
using ll=long long;


int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;
        cin >> n;
        for(int i = 1; i <= n; i++)
        {
            if(i%4==1)
            cout<<i+1<< " ";
            else if
            (i%4==2)
            cout<<i-1<<" ";
            else if
            (i%4==3)
            cout<<i+1<<" ";
            else
            cout<<i-1<<" ";
            
        }
        cout<<"\n";
    }
    return 0;
}