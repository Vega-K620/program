#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int For=0;
    for(int i=0;i<n;i++)
    {
        string str;
        cin>>str;
        if(str=="For")
        For++;
    }
    if(For<n-For)
    cout<<"No"<<"\n";
    else
    cout<<"Yes"<<"\n";
    return 0;
}