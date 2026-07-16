#include <iostream>
using namespace std;

int main()
{
    int marks;

    cout << "===== Marks Checker =====" << endl;

    cout << "Enter Your Marks: ";
    cin >> marks;

    cout << endl;

    cout << "Passed: " << (marks >= 33) << endl;

    return 0;
}