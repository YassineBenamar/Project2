#include <iostream>
using namespace std;

int Add(int number1, int number2)
{
    return number1 + number2;
}

int main()
{
    cout << Add(10, 5) << endl;
    cout << Add(11, 6) << endl;
    cout << Add(12, 7) << endl;
    cout << "Result: " << endl;
    return 0;
}