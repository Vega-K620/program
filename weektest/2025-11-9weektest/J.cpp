#include<iostream>
#include<cmath>
using namespace std;

bool zhishu(int num)
{
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    
    for(int i = 3; i <= sqrt(num); i += 2)
    {
        if(num % i == 0)
        {
            return false;
        }
    }
    return true;
}

int zhiyinzi(int num)
{
    if (num <= 1) return num;
    
    if (zhishu(num)) {
        return num;
    }
    
    int largest_prime = 1;
    int temp = num;
    
    if (temp % 2 == 0) {
        largest_prime = 2;
        while (temp % 2 == 0) {
            temp /= 2;
        }
    }
    
    for (int i = 3; i <= temp; i += 2) {
        if (temp % i == 0 && zhishu(i)) {
            largest_prime = i;
            while (temp % i == 0) {
                temp /= i;
            }
        }
        if (temp == 1) break;
    }
    
    return largest_prime;
}

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int m, n;
    cin >> m >> n;
    for(int i = m; i <= n; i++)
    {
        cout << zhiyinzi(i);
        if(i != n)
            cout << ',';
    }
    
    return 0;
}