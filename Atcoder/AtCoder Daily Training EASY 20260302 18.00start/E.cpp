#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin>>N;
    vector<int> a(N);
    set<int> has;
    int extra=0;
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        if(a[i]>N||has.count(a[i]))
        {
            extra++;
        }
        else
        {
            has.insert(a[i]);
        }
    }
    int current_read=0;
    int back=N;
    for(int i=1;i<=N;i++)
    {
        if(has.count(i))
        {
            current_read=i;
        }
        else
        {
            while(extra<2&&back>i)
            {
                if(has.count(back))
                {
                    has.erase(back);
                    extra++;
                }
                back--;
            }
            if(extra>=2)
            {
                extra-=2;
                current_read=i;
            }
            else
            {
                break;
            }
        }
    }
    cout<<current_read<<endl;
    return 0;
}
