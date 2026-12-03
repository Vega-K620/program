#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

struct Student
{
    string name;
    int score;

    bool operator<(const Student& other) const 
    {
        if(score!=other.score)
        return score > other.score; 
        else{
            return name < other.name; 
        }
    }
};

int main() 
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

    int n;
    cin >> n;

    vector<Student> students(n); 

    for (int i = 0; i < n; i++) 
    {
        cin >> students[i].name >> students[i].score;
    }

    sort(students.begin(), students.end()); 

    for (int i=0;i<n;i++) 
    {
        cout << students[i].name << " " << students[i].score << endl;
    }

    return 0;
}