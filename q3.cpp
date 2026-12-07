#include <iostream>
#include <string>
using namespace std;

int main() {
    string team, bestTeam = "";
    int bestTotal = 0;

    for (int i = 1; i <= 4; i++) {
        cout << "Enter Team name: ";
        cin >> team;

        int total = 0, score;
        for (int j = 1; j <= 3; j++) {
            cout << "Match " << j << " score: ";
            cin >> score;
            total = total + score;
        }
        cout << team << " Total: " << total << " Average: " << total / 3 << endl;

        if (total > bestTotal) {
            bestTotal = total;
            bestTeam = team;
        }
    }
    cout << "Best Team: " << bestTeam << " with " << bestTotal;
    return 0;
}
