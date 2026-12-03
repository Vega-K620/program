#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    double xy[4][3];
    for(int i=1;i<=3;i++)
    {
        for(int j=1;j<=2;j++)
        {
            cin>>xy[i][j];
        }
    }
    double sum=0;
    sum+=sqrt(pow((xy[1][1]-xy[2][1]),2)+pow((xy[1][2]-xy[2][2]),2));
    sum+=sqrt(pow((xy[2][1]-xy[3][1]),2)+pow((xy[2][2]-xy[3][2]),2));
    sum+=sqrt(pow((xy[1][1]-xy[3][1]),2)+pow((xy[1][2]-xy[3][2]),2));
    cout<<fixed<<setprecision(2)<<sum;
}