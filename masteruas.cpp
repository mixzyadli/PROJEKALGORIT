#include <iostream>
using namespace std;

int main() {
    const int MAX = 100;
    string nama[MAX], jabatan[MAX];
    int id[MAX], jumlah = 0, p;
    double gaji[MAX];

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Tambah Data\n";
        cout << "2. Tampilkan Data (ID)\n";
        cout << "3. Keluar\n";
        cout << "Pilih: ";
        cin >> p;

        if (p == 1 && jumlah < MAX) {
            cout << "\nID       : "; cin >> id[jumlah];
            cin.ignore();
            cout << "Nama     : "; getline(cin, nama[jumlah]);
            cout << "Jabatan  : "; getline(cin, jabatan[jumlah]);
            cout << "Gaji     : "; cin >> gaji[jumlah++];
            cout << "Data berhasil ditambahkan!\n";
        }
        else if (p == 2) {
            int cari; bool ok = false;
            cout << "\nMasukkan ID: "; cin >> cari;
            for (int i = 0; i < jumlah; i++)
                if (id[i] == cari) {
                    cout << "\nID      : " << id[i]
                         << "\nNama    : " << nama[i]
                         << "\nJabatan : " << jabatan[i]
                         << "\nGaji    : " << gaji[i] << endl;
                    ok = true; break;
                }
            if (!ok) cout << "Data tidak ditemukan\n";
        }
    } while (p != 3);

    return 0;
}