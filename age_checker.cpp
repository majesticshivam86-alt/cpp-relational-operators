#include <iostream>
using namespace std;

int main()
{
    int age;

    cout << "===== Age Checker =====" << endl;

    cout << "Enter Your Age: ";
    cin >> age;

    cout << endl;

    cout << "Eligible for Voting: " << (age >= 18) << endl;

    return 0;
}