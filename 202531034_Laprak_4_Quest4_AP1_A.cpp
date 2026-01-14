#include <iostream>
using namespace std;

int main() {
    int harga;
    int jumlah = 0;
    int total = 0;
    int diskon = 0;
    int bayar;

    cout << "Masukkan harga barang (0 untuk selesai):\n";

    while (true) {
        cout << "Harga: ";
        cin >> harga;

        if (harga == 0) {
            break;
        }

        jumlah++;
        total += harga;
    }

    if (total >= 100000) {
        diskon = total * 10 / 100;
    }

    bayar = total - diskon;

    cout << "Jumlah barang: " << jumlah << endl;
    cout << "Total sebelum diskon: " << total << endl;
    cout << "Diskon: " << diskon << endl;
    cout << "Total bayar: " << bayar << endl;

    return 0;
}
