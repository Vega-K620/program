#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>

using namespace std;

struct IcePeriod 
{
    int start_day;
    int length;
};

long long calculate_warning_days(int n, const vector<IcePeriod>& all_periods, int selected_3T_index) {
    set<int> warning_days;

    for (int i = 0; i < all_periods.size(); ++i) {
        const IcePeriod& period = all_periods[i];
        int k = (i == selected_3T_index) ? 3 : 2;
        
        int T = period.length;
        int S = period.start_day;

        int num_warning_days = k * T;
        
        for (int day = S - num_warning_days; day <= S - 1; ++day) {
            if (day >= 1 && day <= n) {
                warning_days.insert(day);
            }
        }
    }
    return warning_days.size();
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> day_temp(n);
    for (int i = 0; i < n; ++i) {
        cin >> day_temp[i];
    }

    vector<IcePeriod> all_periods;
    int max_T = 0;

    int current_len = 0; 
    for (int i = 0; i < n; ++i) {
        if (day_temp[i] < 0) {
            current_len++;
        } else {
            if (current_len > 0) {
                all_periods.push_back({i - current_len + 1, current_len}); // i - current_len + 1 是 1-based 的起始日
                max_T = max(max_T, current_len);
            }
            current_len = 0;
        }
    }
    if (current_len > 0) {
        all_periods.push_back({n - current_len + 1, current_len});
        max_T = max(max_T, current_len);
    }
    
    if (all_periods.empty()) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> max_T_indices;
    for (int i = 0; i < all_periods.size(); ++i) {
        if (all_periods[i].length == max_T) {
            max_T_indices.push_back(i);
        }
    }

    long long max_warning_days = 0;
    
    if (max_T_indices.empty()) 
    {
    } 
    else 
    {
        for (int index : max_T_indices) {
            max_warning_days = max(max_warning_days, calculate_warning_days(n, all_periods, index));
        }
    }

    cout << max_warning_days << endl;

    return 0;
}