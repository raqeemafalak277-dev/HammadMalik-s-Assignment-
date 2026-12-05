#include <iostream>
using namespace std;

int main()
{
    int units, total = 0, days = 0;
    int highest = 0, above = 0;

    cout << "Enter units: ";
    cin >> units;

    while (units != -1)
    {
        if (units < 0)
        {
            cout << "Invalid units!" << endl;
        }
        else
        {
            total = total + units;
            days++;

            if (units > highest)
                highest = units;

            if (units > 10)
                above++;
        }

        cout << "Enter units: ";
        cin >> units;
    }

    if (days == 0)
    {
        cout << "No readings entered";
    }
    else
    {
        cout << "Total: " << total << endl;
        cout << "Days: " << days << endl;
        cout << "Average: " << (double)total / days << endl;
        cout << "Highest: " << highest << endl;
        cout << "Above 10: " << above << endl;
    }

    return 0;
}