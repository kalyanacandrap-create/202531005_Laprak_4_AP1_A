#include <iostream>
using namespace std;

int main() {
    int jumlahBarang = 0;
    double harga;
    double totalSebelumDiskon = 0;
    double diskon = 0;
    double totalBayar;

    cout << "Masukkan harga barang (ketik 0 untuk selesai)\n";

    while (true) {
        cout << "Harga barang ke-" << jumlahBarang + 1 << ": ";
        cin >> harga;

        if (harga == 0) {
            break;
        }

        totalSebelumDiskon += harga;
        jumlahBarang++;
    }

    if (totalSebelumDiskon >= 1000) {
        diskon = totalSebelumDiskon * 0.10;
    }

    totalBayar = totalSebelumDiskon - diskon;

    cout << "\n=== Rincian Belanja ===\n";
    cout << "Jumlah barang        : " << jumlahBarang << endl;
    cout << "Total sebelum diskon : " << totalSebelumDiskon << endl;
    cout << "Diskon               : " << diskon << endl;
    cout << "Total bayar          : " << totalBayar << endl;

    return 0;
}

