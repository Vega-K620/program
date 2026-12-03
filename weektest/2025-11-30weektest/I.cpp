#include<iostream>
#include<string>
using namespace std;
int Month[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};        
inline bool runYear(int y) {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int main() {
    int a, b, c;
    string time;
    cin>>time;
    a=(time[0]-'0')*10+time[1]-'0';
    b=(time[3]-'0')*10+time[4]-'0';
    c=(time[6]-'0')*10+time[7]-'0';


    for(int year = 1960; year <= 2059; ++year) 
    {
        Month[2] = (runYear(year) ? 29 : 28);
        for(int month = 1; month <= 12; ++month)
            for(int day = 1; day <= Month[month]; ++day)
                if((a == year % 100 && b == month && c == day)||(a == month && b == day && c == year % 100)||(a == day && b == month && c == year % 100))
                    printf("%d-%02d-%02d\n", year, month, day);
    }
    return 0;
}
