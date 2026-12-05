#include <iostream>
using namespace std;

int main()
{
    int best = -1;
    int bestTeam = 0;

    for (int team = 1; team <= 4; team++)
    {
        int total = 0;

        for (int match = 1; match <= 3; match++)
        {
            int runs;

            cout << "Team " << team
                 << " Match " << match << ": ";

            cin >> runs;

            while (runs < 0 || runs > 500)
            {
                cout << "Enter runs from 0 to 500: ";
                cin >> runs;
            }

            total = total + runs;
        }

        cout << "Total: " << total << endl;
        cout << "Average: " << total / 3.0 << endl;

        if (total > best)
        {
            best = total;
            bestTeam = team;
        }
    }

    cout << "Best Team: " << bestTeam << endl;
    cout << "Highest Runs: " << best;

    return 0;
}