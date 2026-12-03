#include<bits/stdc++.h>
using namespace std;

int fenjie(int l,int n)
{
    if(n==1)
    {
        return 1;
    }
    return fenjie(l,n-1)
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int l,n;
    cin>>l>>n;
    int yipai=fenjie(l,n);
    return 0;
}