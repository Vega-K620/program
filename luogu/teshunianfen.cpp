#include<iostream>
#include<vector>
using namespace std;

bool check(int year)
{
    int num[4];
    int i=0;
    while(year>0)
    {
        num[i]=year%10;
        year/=10;
        i++;
    }
    if(num[1]==num[3]&&num[0]==num[2]+1)
    return 1;
    else
    return 0;
}

int main()
{
    int sum=0;
    int year;
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>year;
        if(check(year))
        sum++;
    }
    cout<<sum;
}
