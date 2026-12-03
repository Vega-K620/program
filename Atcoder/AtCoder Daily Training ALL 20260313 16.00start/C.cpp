#include<bits/stdc++.h>
using namespace std;
struct Point {
    int r, c;
};
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int H,W,D;
    cin>>H>>W>>D;

    vector<string> S(H);
    vector<Point> floors;
    for(int i=0;i<H;++i)
    {
        cin>>S[i];
        for(int j=0;j<W;++j)
        {
            if(S[i][j]=='.')
            {
                floors.push_back({i,j});
            }
        }
    }

    int max_humidified=0;
    int n=floors.size();

    for (int i=0;i<n;++i)
    {
        for (int j=i+1;j<n;++j)
        {
            int current_count=0;
            Point p1=floors[i];
            Point p2=floors[j];

            for(int r=0;r<H;++r)
            {
                for(int c=0;c<W;++c)
                {
                    if(S[r][c]=='.')
                    {
                        int dist1=abs(r-p1.r)+abs(c-p1.c);
                        int dist2=abs(r-p2.r)+abs(c-p2.c);
                        if (dist1<=D||dist2<=D)
                        {
                            current_count++;
                        }
                    }
                }
            }
            max_humidified=max(max_humidified,current_count);
        }
    }
    cout<<max_humidified<<"\n";
    return 0;
}