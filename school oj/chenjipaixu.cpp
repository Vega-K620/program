#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

struct classmate{
string name;
int num;
};
bool cmp(classmate stu1,classmate stu2)
{
    if(stu1.num!=stu2.num)
    return stu1.num>stu2.num;
    else
    {
        return stu1.name<stu2.name;
    }
}
int main()
{
    int n;
    classmate student[25];
    cin>>n;
    for(int i=0;i<n;i++)
    cin>>student[i].name>>student[i].num;
    sort(student,student+n,cmp);
    for(int i=0;i<n;i++)
    {
        cout<<student[i].name<<' '<<student[i].num<<'\n';
    }
}