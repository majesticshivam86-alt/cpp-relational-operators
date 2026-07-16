#include <iostream>
using namespace std;

int main()
{
    int num1, num2;

    cout << "===== Largest Number Checker =====" << endl;

    cout << "Enter First Number: ";
    cin >> num1;

    cout << "Enter Second Number: ";
    cin >> num2;

    cout << endl;

    cout << "First Number is Greater: " << (num1 > num2) << endl;
    cout << "Second Number is Greater: " << (num2 > num1) << endl;

    return 0;
}