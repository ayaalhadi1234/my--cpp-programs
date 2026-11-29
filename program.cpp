#include <iostream>
using namespace std;
int main()
{
    int mark;
    cout << "Enter your mark : ";
    cin >> mark;

    if (mark >= 80) {
        cout << "Excellent";
    }
    else if (mark >= 70) {
        cout << "Very Good";
    }
    else if (mark >= 60) {
        cout << "Good";
    }
    else if (mark >= 50) {
        cout << "pass";
    }
    else {
        cout << "fail";
    }
    return 0;
}











