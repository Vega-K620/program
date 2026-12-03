#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long n0,n1,n;
    cin>>n0>>n1>>n;

    int min1=-1,min2=-1;
    long long min_diff=LLONG_MAX;

    for(int i=1;i<n;i++)
    {
        int room1=i;
        int room2=n-i;
        if(n0%room1==0&&n1%room2==0)
        {
            long long person1=n0/room1;
            long long person2=n1/room2;

            if(person1>=2&&person2>=2)
            {
                long long current_diff=abs(person1-person2);
                if(current_diff<min_diff)
                {
                    min_diff=current_diff;
                    min1=room1;
                    min2=room2;
                }
            }
        }
    }

    if(min1==-1)
    {
        cout<<"No Solution\n";
    }
    else
    {
        cout<<min1<<" "<<min2<<"\n";
    }

    return 0;
}