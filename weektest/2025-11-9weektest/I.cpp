#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
struct stu{
    string name;
    int code;
};
bool cmp(stu student1,stu student2)
{
    if(student1.code!=student2.code)
    {
        return student1.code<student2.code;
    }
    return student1.name>student2.name;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    stu student[20];
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>student[i].name>>student[i].code;
    }
    sort(student,student+n,cmp);
    for(int i=0;i<n;i++)
    {
        cout<<student[i].name<<" "<<student[i].code<<"\n";
    }
}