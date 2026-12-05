#include <iostream>
#include <cassert>
using namespace std;

bool isValidParcel(double weight)
{
    if (weight > 0 && weight <= 30)
        return true;
    else
        return false;
}

double shippingCost(double weight, double distance,
                    bool express = false)
{
    double cost;

    cost = 120 + weight * 40 + distance * 5;

    if (express == true)
        cost = cost * 1.25;

    return cost;
}

int main()
{
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);

    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double weight, distance;
    int express;

    cout << "Enter weight: ";
    cin >> weight;

    cout << "Enter distance: ";
    cin >> distance;

    cout << "Express? (1 Yes, 0 No): ";
    cin >> express;

    if (isValidParcel(weight) && distance >= 0 &&
        (express == 0 || express == 1))
    {
        if (express == 1)
            cout << "Charges: "
                 << shippingCost(weight, distance, true);
        else
            cout << "Charges: "
                 << shippingCost(weight, distance);
    }
    else
    {
        cout << "Invalid information";
    }

    return 0;
}