#include <iostream>
using namespace std;

int main()
{
    int num1, num2;

    cout << "===== Equal & Not Equal Operator =====" << endl;

    cout << "Enter First Number: ";
    cin >> num1;

    cout << "Enter Second Number: ";
    cin >> num2;

    cout << endl;

    cout << "Equal (==): " << (num1 == num2) << endl;
    cout << "Not Equal (!=): " << (num1 != num2) << endl;

    return 0;
}