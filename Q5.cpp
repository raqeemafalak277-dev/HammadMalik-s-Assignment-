#include <iostream>
#include <cassert>
using namespace std;

double average(int a, int b)
{
    return (a + b) / 2.0;
}

double average(int a, int b, int c)
{
    return (a + b + c) / 3.0;
}

double average(double a, double b)
{
    return (a + b) / 2;
}

void minMax(int a, int b, int c,
            int &low, int &high)
{
    low = a;
    high = a;

    if (b < low)
        low = b;

    if (c < low)
        low = c;

    if (b > high)
        high = b;

    if (c > high)
        high = c;
}

int main()
{
    int low, high;

    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);

    minMax(70, 92, 85, low, high);

    assert(low == 70);
    assert(high == 92);

    cout << "Average of 2 marks: "
         << average(70, 80) << endl;

    cout << "Average of 3 marks: "
         << average(60, 70, 80) << endl;

    cout << "Decimal average: "
         << average(2.5, 3.5) << endl;

    cout << "Lowest: " << low << endl;
    cout << "Highest: " << high << endl;

    return 0;
}