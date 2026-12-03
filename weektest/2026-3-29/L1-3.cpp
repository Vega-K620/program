#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    if(b==0)
    {
        if(a==0)
        cout<<"biii"<<"\n";
        else if(a==1)
        cout<<"dudu"<<"\n";
        else if(a==2)
        cout<<'-'<<"\n";
    }
    else
    cout<<'-'<<"\n";
    if(a==0)
    cout<<"stop"<<"\n";
    else if(a==1)
    cout<<"move"<<"\n";
    else
    cout<<"stop"<<"\n";
    return 0;
}