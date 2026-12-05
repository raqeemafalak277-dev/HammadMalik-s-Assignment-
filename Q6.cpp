#include <iostream>
using namespace std;

int slots = 10;

void issueTicket()
{
    int slots = 3;
    static int tickets = 0;

    tickets++;
    slots++;

    cout << "Local: " << slots << endl;
    cout << "Global: " << ::slots << endl;
    cout << "Ticket: " << tickets << endl;
}

int main()
{
    issueTicket();

    issueTicket();

    slots = slots + 5;

    cout << "Main: " << slots;

    return 0;
}