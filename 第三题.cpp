#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    cout << "输入三条边：" << endl;
    int a, b, c;
    cout << "a=";
    cin >> a;
    cout << "b=";
    cin >> b;
    cout << "c=";
    cin >> c;
    if (a + b > c && a + c > b && b + c > a)
    {
        double p = (a + b + c) / 2.0;
        double area = sqrt(p * (p - a) * (p - b) * (p - c));
        cout << "三角形的面积为：" << area << endl;
    }
    else
    {
        cout << "不能构成三角形" << endl;
    }
}