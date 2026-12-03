#include<iostream>
#include<algorithm>
using namespace std;

struct classmate{
    string name;
    int date[3];
    int NO;
};
bool cmp(classmate student1,classmate student2)
{
    if(student1.date[0]==student2.date[0])
    {
        if(student1.date[1]==student2.date[1])
        {
            if(student1.date[2]==student2.date[2])
            {
                return student1.NO>student2.NO;
            }
            return student1.date[2]<student2.date[2];
        }
        return student1.date[1]<student2.date[1];
    }
    return student1.date[0]<student2.date[0];
    
}
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    
    classmate student[105];
    for(int i=0;i<n;i++)
    {
        cin>>student[i].name;
        for(int j=0;j<3;j++)
        cin>>student[i].date[j];
        student[i].NO=i;
    }
    if(n==1)
    {
        cout<<student[0].name<<'\n';
        return 0;
    }
    sort(student,student+n,cmp);
    for(int i=0;i<n;i++)
    cout<<student[i].name<<'\n';
}