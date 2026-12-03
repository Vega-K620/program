#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    while(n--)
    {
        double a;
        cin>>a;
        if(a<m)
        {
            cout<<"On Sale! "<<fixed<<setprecision(1)<<a<<"\n";
        }
    }
    return 0;
}