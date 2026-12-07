
#include <iostream>
using namespace std;

float average(int a, int b) {
    return (a + b) / 2.0;
}
float average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}
float average(float a, float b) {
    return (a + b) / 2.0;
}
void minMax(int a, int b, int c, int &low, int &high) {
    low = a;
    high = a;
    if (b < low) low = b;
    if (b > high) high = b;
    if (c < low) low = c;
    if (c > high) high = c;
}
int main() {
    int low, high;
    minMax(70, 92, 85, low, high);

    cout << "Average 70, 80: " << average(70, 80) << endl;
    cout << "Average 60, 70, 80: " << average(60, 70, 80) << endl;
    cout << "Average 2.5, 3.5: " << average(2.5f, 3.5f) << endl;
    cout << "Min: " << low << " Max: " << high << endl;
    return 0;
}
