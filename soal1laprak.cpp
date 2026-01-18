#include <iostream>
using namespace std;

int main() {
    int pilihan;
    do {
        cout << "\n=== Fibonacci Generator ===\n";
        cout << "1. Tampilkan Fibonacci sebanyak n suku\n";
        cout << "2. Tampilkan Fibonacci sampai nilai maksimum m\n";
        cout << "3. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;

            if (n <= 0) {
                cout << "Input tidak valid!\n";
                continue;
            }

            long long a = 0, b = 1;
            for (int i = 1; i <= n; i++) {
                cout << a << " ";
                long long next = a + b;
                a = b;
                b = next;
            }
            cout << endl;

        } else if (pilihan == 2) {
            int m;
            cout << "Masukkan m: ";
            cin >> m;

            if (m < 0) {
                cout << "Input tidak valid!\n";
                continue;
            }

            long long a = 0, b = 1;
            while (a <= m) {
                cout << a << " ";
                long long next = a + b;
                a = b;
                b = next;
            }
            cout << endl;

        } else if (pilihan == 3) {
            cout << "Program selesai.\n";
        } else {
            cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 3);

    return 0;
}

