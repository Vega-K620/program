#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,x;
    cin>>n>>x;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        if(num[i]<x)
        {
            x=num[i];
            cout<<"1"<<"\n";
        }
        else 
        cout<<"0"<<"\n";
    }
    

    return 0;
}