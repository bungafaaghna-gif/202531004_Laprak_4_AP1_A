#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    int hadir = 0;
    int tidakHadir = 0;
    int input;

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        while (true) {
            cout << "Mahasiswa " << i << " (1=hadir, 0=tidak): ";
            cin >> input;

            if (input == 1) {
                hadir++;
                break;
            } 
            else if (input == 0) {
                tidakHadir++;
                break;
            } 
            else {
                cout << "Input tidak valid. Masukkan 1 atau 0.\n";
            }
        }
    }

    double persentase = (double)hadir / n * 100;

    cout << "Hadir: " << hadir << endl;
    cout << "Tidak hadir: " << tidakHadir << endl;
    cout << fixed << setprecision(2);
    cout << "Persentase hadir: " << persentase << "%\n";

    return 0;
}
