#include <iostream>
using namespace std;

int main() {
    double usd;
    cout << "Enter USD: ";
    cin >> usd;
    cout << "In EUR: " << usd * 0.91 << endl;
    cout << "In GBP: " << usd * 0.78 << endl;
    return 0;
}
