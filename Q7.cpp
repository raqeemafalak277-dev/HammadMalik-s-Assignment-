#include <iostream>
#include <cassert>
using namespace std;

// Input water usage
double readLitres(int hostel, int day)
{
    double litres;

    do
    {
        cout << "Hostel " << hostel
             << " Day " << day << ": ";

        cin >> litres;

        if (litres < 0 || litres > 20000)
            cout << "Invalid value! Try again." << endl;

    } while (litres < 0 || litres > 20000);

    return litres;
}

// Calculate average
double averageOf(double total, int days)
{
    return total / days;
}

// Find highest usage
void updatePeak(double litres, int day,
                double &peakLitres, int &peakDay)
{
    if (litres > peakLitres)
    {
        peakLitres = litres;
        peakDay = day;
    }
}

// Check limit
bool isOverLimit(double average, double limit = 4000)
{
    return average > limit;
}

int main()
{
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusTotal = 0;
    double highestTotal = -1;
    int bestHostel = 0;

    for (int hostel = 1; hostel <= 3; hostel++)
    {
        double total = 0;
        double peak = -1;
        int peakDay = 0;

        for (int day = 1; day <= 7; day++)
        {
            double litres = readLitres(hostel, day);

            total = total + litres;

            updatePeak(litres, day, peak, peakDay);
        }

        double average = averageOf(total, 7);

        campusTotal = campusTotal + total;

        cout << "\nHostel " << hostel << endl;
        cout << "Total: " << total << endl;
        cout << "Average: " << average << endl;
        cout << "Peak Day: " << peakDay << endl;

        if (isOverLimit(average))
            cout << "OVER LIMIT" << endl;
        else
            cout << "Within Limit" << endl;

        if (total > highestTotal)
        {
            highestTotal = total;
            bestHostel = hostel;
        }
    }

    cout << "\nCampus Total: " << campusTotal << endl;
    cout << "Highest Usage Hostel: " << bestHostel;

    return 0;
}