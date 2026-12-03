#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        if(a*b==c)
        {
            cout<<"Lv Yan"<<"\n";
            continue;
        }
        else if(a+b==c)
        {
            cout<<"Tu Dou"<<"\n";
            continue;
        }
        else
        {
            cout<<"zhe du shi sha ya!"<<"\n";
            continue;
        }
    }
    return 0;
}