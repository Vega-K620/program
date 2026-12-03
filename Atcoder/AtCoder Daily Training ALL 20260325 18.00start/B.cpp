#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie()->sync_with_stdio(false);
    int i,j;
    char c;
    cin>>i>>c>>j;
    if(j<8)
    {
        cout<<i<<c<<j+1<<"\n";
        return 0;
    }
    else if(i<8&&j==8)
    {
        cout<<i+1<<c<<1<<"\n";
        return 0;
    }
    else 
    {
        cout<<8<<c<<8<<"\n";
        return 0;
    }
    return 0;
}