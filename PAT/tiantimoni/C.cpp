#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    if(n<0)
    {
        cout<<n<<"\n";
        cout<<"dan ren"<<"\n";
    }
    else if(n==0)
    {
        cout<<n<<"\n";
        cout<<"xian ren"<<"\n";
    }
    else
    {
        cout<<n<<"\n";
        cout<<"nong ren"<<"\n";
    }
    return 0;
}