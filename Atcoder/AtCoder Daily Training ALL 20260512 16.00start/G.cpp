#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool check(int num)
{
    if(num < 2) return false;
    for(int i=2;i*i<=num;i++)
    {
        if(num%i==0) return false;
    }
    return true;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    for(int i=a;i<=b;i++)
    {
        bool aoki=false;
        for(int j=c;j<=d;j++)
        {
            if(check(i+j))
            aoki=true;
        }
        if(!aoki)
        {
            cout<<"Takahashi"<<"\n";
            return 0;
        }
    }
    cout<<"Aoki"<<"\n";
    return 0;
}