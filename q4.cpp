
#include <iostream>
using namespace std;

bool isValidParcel(float weight) {
    if (weight <= 30) return true;
    else return false;
}

float deliveryCost(float weight, float distance, bool express = false) {
    float cost = 120 + weight * 2 + distance * 10;
    if (express) cost = cost * 1.25;
    return cost;
}

int main() {
    float weight, distance;
    int express;
    cout << "Enter weight: ";
    cin >> weight;
    cout << "Enter distance: ";
    cin >> distance;
    cout << "Express? 1 for Yes, 0 for No: ";
    cin >> express;

    if (isValidParcel(weight) == false) {
        cout << "Invalid parcel!";
    }
    else {
        cout << "Cost: " << deliveryCost(weight, distance, express);
    }
    return 0;
}
