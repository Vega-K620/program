#include<bits/stdc++.h>
using namespace std;

const double PI = acos(-1.0);

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int d;
    cin>>d;
    double r = d/2.0;
    double ans = PI*r*r;
    cout<<fixed<<setprecision(15)<<ans<<"\n";
    return 0;
}