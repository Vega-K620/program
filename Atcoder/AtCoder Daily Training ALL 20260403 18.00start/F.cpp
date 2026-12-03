#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    unordered_set<int> num;
    int aoki;
    cout<<1<<"\n";
    num.insert(1);
    while(cin>>aoki)
    {
        if(aoki==0)
        break;
        num.insert(aoki);
        for(int i=1;i<=2*n+1;i++)
        {
            if(num.count(i)==0)
            {
                cout<<i<<"\n";
                num.insert(i);
                break;
            }
        }
    }   
    return 0;
}