#include <iostream>
#include <algorithm> // для std::max
using namespace std;
// you may type whatever you want
int main()
{
    cout << "Enter A and B: ";
    double a, b;
    cin >> a >> b;
    cout << "A + B = " << a + b << '\n';
    cout << "A - B = " << a - b << '\n';
    cout << "A * B = " << a * b << '\n';
    cout << "A / B = " << a / b << '\n';
    cout << "Максимум из A и B = " << std::max(a, b) << '\n';
    cout << "Минимум из A и B = " << std::min(a,b) << '\n';
    return 0;
}
