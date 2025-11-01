#include <iostream>
using namespace std;

class Point
{
    int x, y;
public:
    Point() : x(0), y(0) {}

    Point(int a, int b)
    {
        if (a < 0 || b < 0)
            throw - 1;
        x = a;
        y = b;
    }

    void SetX(int a)
    {
        if (a < 0)
            throw - 1;
        x = a;
    }

    void SetY(int b)
    {
        if (b < 0)
            throw - 1;
        y = b;
    }

    void Show()
    {
        cout << "X = " << x << ", Y = " << y << endl;
    }
};

int main()
{
    try
    {
        Point p1(2, 3);
        p1.Show();

        p1.SetX(10);
        p1.SetY(-5);
        p1.Show();
    }
    catch (int a)
    {
        cout << "Enable with code: " << a << endl;
    }

    cout << "The program has completed its work " << endl;

    return 0;
}