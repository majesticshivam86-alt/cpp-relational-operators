#include <iostream>
using namespace std;

int main()
{
    int num1, num2;

    cout << "===== Comparison Operators =====" << endl;

    cout << "Enter First Number: ";
    cin >> num1;

    cout << "Enter Second Number: ";
    cin >> num2;

    cout << endl;

    cout << "Greater Than (>): " << (num1 > num2) << endl;
    cout << "Less Than (<): " << (num1 < num2) << endl;
    cout << "Greater Than or Equal (>=): " << (num1 >= num2) << endl;
    cout << "Less Than or Equal (<=): " << (num1 <= num2) << endl;

    return 0;
}