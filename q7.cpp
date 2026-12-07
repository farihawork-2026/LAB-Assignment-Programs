
#include <iostream>
using namespace std;

float readLitres(int hostel, int day) {
    float litres;
    do {
        cout << "Hostel " << hostel << " Day " << day << " litres: ";
        cin >> litres;
    } while (litres < 0 || litres > 20000);
    return litres;
}

int main() {
    for (int h = 1; h <= 3; h++) {
        float total = 0, peak = 0;
        int peakDay = 0;

        for (int d = 1; d <= 7; d++) {
            float l = readLitres(h, d);
            total = total + l;
            if (l > peak) {
                peak = l;
                peakDay = d;
            }
        }

        float avg = total / 7;
        cout << "Hostel " << h << " Total: " << total << " Avg: " << avg;
        cout << " Peak: " << peak << " on Day " << peakDay;
        if (avg > 4000) cout << " OVER LIMIT!";
        cout << endl;
    }
    return 0;
}
