#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<double> price(n+1);
    for(int i=1;i<=n;i++)
    cin>>price[i];
    vector<int> dayly(n+1,0);
    while(true)
    {
        int no,wanshu;
        cin>>no;
        if(no==0)
        break;
        cin>>wanshu;
        dayly[no]+=wanshu;
    }
    double sum=0;
    for(int i=1;i<=n;i++)
    {
        cout<<dayly[i]<<"\n";
        sum+=(double)dayly[i]*price[i];
    }
    cout<<fixed<<setprecision(2)<<sum<<"\n";
    return 0;
}