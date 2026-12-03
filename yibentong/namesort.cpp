#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
struct student{
    string name;
    int code;
};
bool cmp(student classmate1,student classmate2)
{
    if(classmate1.code!=classmate2.code)
    {
        return classmate1.code>classmate2.code;
    }
    return classmate1.name>classmate2.name;
}
int main()
{
    int n;
    cin>>n;
    vector<student> classmate(n);
    for(int i=0;i<n;i++)
    {
        cin>>classmate[i].code>>classmate[i].name;
    }
    sort(classmate.begin(),classmate.end(),cmp);
    cout<<classmate[0].name;
}