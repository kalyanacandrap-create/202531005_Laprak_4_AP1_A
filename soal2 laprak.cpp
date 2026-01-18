#include <iostream>
using namespace std;

int main() {
    int kodeRahasia = 7;
    int tebakan;

    for (int i = 1; i <= 3; i++) {
        cout << "Tebakan ke-" << i << ": ";
        cin >> tebakan;

        if (tebakan == kodeRahasia) {
            cout << "Benar! Pintu kebuka.\n";
            return 0;
        } else {
            cout << "Salah!\n";
        }
    }

    cout << "Kalah! Angka = 7\n";
    return 0;
}
