#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int day,yes=0,no=0;
    cin>>day;
    vector<int> tem(n);
    for(int i=0;i<n;i++)
    cin>>tem[i];
    for(int i=0;i<n;i++)
    {
        day++;
        if(day>7)day=1;
        if(tem[i]>=35&&day!=4)yes++;
        if(tem[i]>=35&&day==4)no++;
    }
    cout<<yes<<" "<<no;
}