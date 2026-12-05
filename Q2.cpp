#include <iostream>
using namespace std;

int main()
{
    int pin, choice, attempts = 0;
    int balance = 10000;
    bool login = false;

    do
    {
        cout << "Enter PIN: ";
        cin >> pin;

        attempts++;

        if (pin == 4321)
            login = true;
        else
            cout << "Wrong PIN!" << endl;

    } while (attempts < 3 && login == false);

    if (login == false)
    {
        cout << "Card blocked";
        return 0;
    }

    do
    {
        cout << "\n1. Balance";
        cout << "\n2. Withdraw";
        cout << "\n3. Deposit";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Balance: " << balance;
        }
        else if (choice == 2)
        {
            int amount;

            cout << "Enter amount: ";
            cin >> amount;

            if (amount > 0 && amount % 500 == 0 &&
                amount <= balance)
            {
                balance = balance - amount;
                cout << "New balance: " << balance;
            }
            else
            {
                cout << "Invalid amount";
            }
        }
        else if (choice == 3)
        {
            int amount;

            cout << "Enter amount: ";
            cin >> amount;

            if (amount > 0)
            {
                balance = balance + amount;
                cout << "New balance: " << balance;
            }
            else
            {
                cout << "Invalid amount";
            }
        }
        else if (choice != 0)
        {
            cout << "Wrong choice";
        }

    } while (choice != 0);

    cout << "\nThank you";

    return 0;
}