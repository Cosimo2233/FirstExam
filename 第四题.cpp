#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Employee
{
    string name;
    int age;
    int attend[4]; // 一月至四月出勤

public:
    //  构造函数
    Employee(string n, int a, int m1, int m2, int m3, int m4)
        : name(n), age(a)
    {
        attend[0] = m1;
        attend[1] = m2;
        attend[2] = m3;
        attend[3] = m4;
    }

    double average()
    { // 计算平均出勤
        int sum = attend[0] + attend[1] + attend[2] + attend[3];
        return sum / 4.0;
    }

    int total() const
    {
        return attend[0] + attend[1] + attend[2] + attend[3];
    }

    void printSum()
    {
        cout << setw(8) << name
             << setw(6) << age;
        for (int i = 0; i < 4; ++i)
            cout << setw(5) << attend[i];
    }

    void print()
    { // 打印信息
        cout << "姓名: " << name << ", 年龄: " << age
             << ", 出勤(1~4月): " << attend[0] << ' ' << attend[1] << ' '
             << attend[2] << ' ' << attend[3]
             << ", 总出勤: " << total()
             << ", 平均: " << average()
             << endl;
    }
};

int main()
{
    // 员工信息
    Employee employees[4] = {
        Employee("张三", 42, 23, 21, 23, 20),
        Employee("李四", 41, 21, 19, 20, 19),
        Employee("王五", 43, 24, 16, 22, 18),
        Employee("赵六", 45, 22, 18, 23, 22)};

    //  打印每个员工的平均出勤
    for (int i = 0; i < 4; ++i)
    {
        employees[i].print();

        cout << endl;
    }
    // 找到出勤追高的员工
    int bestPeople = 0;
    int best = employees[0].total();
    for (int i = 0; i < 4; i++)
    {
        if (employees[i].total() > best)
        {
            best = employees[i].total();
            bestPeople = i;
        }
    }

    cout << "\n出勤最高的员工信息:\n";
    employees[bestPeople].print();

    return 0;
}