#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    for(int i=0;i<10;i++)
    {
        if(i!=a+b)
        {
            cout<<i<<"\n";
            break;
        }
    }
    return 0;
}