#include<bits/stdc++.h>
using namespace std;

struct Student {
    int id;
    int math;
    int english;
    bool passed;
};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    
    int N,X,Y,Z;
    cin>>N>>X>>Y>>Z;
    
    vector<Student> students(N);
    for(int i=0;i<N;i++)
    {
        students[i].id =i+1;
        cin >> students[i].math;
        students[i].passed=false;
    }
    for(int i=0;i<N;i++)
    {
        cin>>students[i].english;
    }
    
    sort(students.begin(),students.end(),[](const Student& a, const Student& b)
    {
        if(a.math!=b.math) return a.math>b.math;
        return a.id<b.id;
    });
    
    int passedCount=0;
    for(int i=0;i<N&&passedCount<X;i++)
    {
        if(!students[i].passed)
        {
            students[i].passed=true;
            passedCount++;
        }
    }
    
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if(a.english!=b.english) return a.english>b.english;
        return a.id<b.id;
    });
    
    passedCount=0;
    for(int i=0;i<N&&passedCount<Y;i++)
    {
        if(!students[i].passed)
        {
            students[i].passed=true;
            passedCount++;
        }
    }
    
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        int sumA=a.math+a.english;
        int sumB=b.math+b.english;
        if(sumA!=sumB) return sumA>sumB;
        return a.id<b.id;
    });
    
    passedCount=0;
    for(int i=0;i<N&&passedCount<Z;i++)
    {
        if(!students[i].passed)
        {
            students[i].passed=true;
            passedCount++;
        }
    }
    vector<int> result;
    for(const auto& s:students)
    {
        if(s.passed)
        {
            result.push_back(s.id);
        }
    }
    
    sort(result.begin(),result.end());
    for(int id:result)
    {
        cout<<id<<"\n";
    }
    
    return 0;
}