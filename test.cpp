#include <iostream>
#include <cmath>
using namespace std;

double caculate(double a, double b)
{
    double result = atan(b) - atan(a);
    return result;
}

int main()
{
    double a, b, s;
    cout << "a=";
    cin >> a;
    cout << "b=";
    cin >> b;
    s = caculate(a, b);
    cout << "s=" << s << endl;
    return 0;
}