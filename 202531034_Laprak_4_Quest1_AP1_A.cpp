#include <iostream>
using namespace std;

int main() {
    int pilih;

    do {
        cout << "== FIBONACCI GENERATOR ==\n";
        cout << "1) n suku\n";
        cout << "2) sampai <= m\n";
        cout << "3) exit\n";
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            int n;
            cout << "Masukkan n: ";
            cin >> n;

            if (n <= 0) {
                cout << "Input tidak valid!\n\n";
                continue;
            }

            cout << "\nHasil (" << n << " suku):\n";
            long long a = 0, b = 1, c;

            for (int i = 1; i <= n; i++) {
                if (i == 1) cout << a << " ";
                else if (i == 2) cout << b << " ";
                else {
                    c = a + b;
                    cout << c << " ";
                    a = b;
                    b = c;
                }
            }
            cout << "\n\n";
        }

        else if (pilih == 2) {
            int m;
            cout << "Masukkan m: ";
            cin >> m;

            if (m < 0) {
                cout << "Input tidak valid!\n\n";
                continue;
            }

            cout << "\nHasil (<= " << m << "):\n";
            long long a = 0, b = 1, c;

            cout << a << " ";
            if (b <= m) cout << b << " ";

            while (true) {
                c = a + b;
                if (c > m) break;
                cout << c << " ";
                a = b;
                b = c;
            }
            cout << "\n\n";
        }

        else if (pilih == 3) {
            break;
        }

        else {
            cout << "Input tidak valid!\n\n";
        }

    } while (true);

    return 0;
}
