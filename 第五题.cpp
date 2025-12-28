#include <iostream>

using namespace std;

double f(double x)
{
    return 1.0 / (1.0 + x * x);
}
double caculate(double a, double b)
{
    double h = 0.01;
    double s = 0.0;
    double x = a;
    if (a == b)
        return 0.0;
    if (a > b)
    {
        double temp = a;
        a = b;
        b = temp;
    }
    while (x + h <= b)
    {
        double next = x + h;
        s += (f(x) + f(next)) * (h / 2.0);
        x = next;
    }

    return s;
}

int main()
{
    double a, b, s;
    cout << "积分下限a=";
    cin >> a;
    cout << "积分上限b=";
    cin >> b;
    s = caculate(a, b);
    cout << "积分结果s=" << s << endl;
    return 0;
}
