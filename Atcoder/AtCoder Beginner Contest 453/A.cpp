#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    string str;
    cin>>str;
    bool flag=false;
    for(int i=0;i<n;i++)
    {
        if(str[i]!='o')flag=true;
        if(flag)cout<<str[i];
    }

    if(!flag)cout<<""<<"\n";
    else
    cout<<"\n";
    return 0;
}