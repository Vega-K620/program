#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(a==c)
    {
        if(b<=d)
        {
            cout<<"Takahashi"<<"\n";
        }
        else
        {
            cout<<"Aoki"<<"\n";
        }
    }
    else
    {
        if(a<c)
        {
            cout<<"Takahashi"<<"\n";
        }
        else
        {
            cout<<"Aoki"<<"\n";
        }
    }
    return 0;
}