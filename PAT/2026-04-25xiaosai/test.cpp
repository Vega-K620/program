#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    vector<pair<ll,ll>> num;
    num[0]={1,4};
    num[2]={2,7};
    num[1]={1,90};
    num[4]={2,9};
    cout<<num.begin()-upper_bound(num.begin(),num.end(),3);
    return 0;
}