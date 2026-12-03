#include<bits/stdc++.h>
using namespace std;

// struct node{
//     double x,y;
//     double num;
//     int id;
// };
// bool cmp(node a, node b)
// {
//     __int128 left=(__int128)a.
// }

// int main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int n;
//     cin>>n;
//     vector<node> a(n);
//     for(int i=0;i<n;i++)
//     {
//         cin>>a[i].x>>a[i].y;
//         a[i].id=i+1;
//         a[i].num=a[i].x/(a[i].x+a[i].y);
//     }
//     sort(a.begin(),a.end(),cmp);
//     for(int i=0;i<a.size();i++)
//     cout<<a[i].id<<" ";
//     return 0;
// }

struct Person{
    long long a, b;
    int id;
};

bool cmp(const Person& p1, const Person& p2)
{
    __int128 left=(__int128)p1.a*(p2.a+p2.b);
    __int128 right=(__int128)p2.a*(p1.a+p1.b);

    if(left!=right)
    {
        return left>right;
    }
    return p1.id<p2.id;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);;

    int n;
    cin>>n;
    vector<Person> persons(n);
    for(int i=0;i<n;i++)
    {
        cin>>persons[i].a>>persons[i].b;
        persons[i].id = i + 1;
    }
    sort(persons.begin(),persons.end(),cmp);
    for(int i=0;i<n;i++)
    {
        cout<<persons[i].id<<(i==n-1?"":" ");
    }
    cout<<"\n";
    return 0;
}
