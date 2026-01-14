#include <iostream>
#include <iomanip>
using namespace std;

// Fungsi keanggotaan linear TURUN
double turun(double x, double a, double b) {
    if (x <= a) return 1;
    if (x >= b) return 0;
    return (b - x) / (b - a);
}

// Fungsi keanggotaan linear NAIK
double naik(double x, double a, double b) {
    if (x <= a) return 0;
    if (x >= b) return 1;
    return (x - a) / (b - a);
}

int main() {
    double demand, stock;

    // ================= INPUT =================
    cout << "Masukkan Permintaan : ";
    cin >> demand;
    cout << "Masukkan Persediaan : ";
    cin >> stock;

    // ================= FUZZIFIKASI =================
    double muDemandTurun = turun(demand, 100, 500);
    double muDemandNaik  = naik(demand, 100, 500);

    double muStockSedikit = turun(stock, 50, 300);
    double muStockBanyak  = naik(stock, 50, 300);

    cout << fixed << setprecision(2);
    cout << "\n=== FUZZIFIKASI (Nilai μ) ===\n";
    cout << "μ Demand Turun  : " << muDemandTurun << endl;
    cout << "μ Demand Naik   : " << muDemandNaik << endl;
    cout << "μ Stock Sedikit : " << muStockSedikit << endl;
    cout << "μ Stock Banyak  : " << muStockBanyak << endl;

    // ================= ATURAN & ALPHA =================
    double a1 = min(muDemandNaik,  muStockSedikit); // Bertambah
    double a2 = min(muDemandNaik,  muStockBanyak);  // Bertambah
    double a3 = min(muDemandTurun, muStockSedikit); // Berkurang
    double a4 = min(muDemandTurun, muStockBanyak);  // Berkurang

    cout << "\n=== NILAI ALPHA (α = MIN) ===\n";
    cout << "α1 (Naik & Sedikit)  : " << a1 << endl;
    cout << "α2 (Naik & Banyak)   : " << a2 << endl;
    cout << "α3 (Turun & Sedikit) : " << a3 << endl;
    cout << "α4 (Turun & Banyak)  : " << a4 << endl;

    // ================= NILAI z (OUTPUT MONOTON) =================
    // Produksi: 200 - 700
    double z1 = 200 + a1 * (700 - 200); // Bertambah
    double z2 = 200 + a2 * (700 - 200); // Bertambah
    double z3 = 700 - a3 * (700 - 200); // Berkurang
    double z4 = 700 - a4 * (700 - 200); // Berkurang

    cout << "\n=== NILAI z TIAP RULE ===\n";
    cout << "z1 (Bertambah) : " << z1 << endl;
    cout << "z2 (Bertambah) : " << z2 << endl;
    cout << "z3 (Berkurang) : " << z3 << endl;
    cout << "z4 (Berkurang) : " << z4 << endl;

    // ================= DEFUZZIFIKASI =================
    double zAkhir = (a1*z1 + a2*z2 + a3*z3 + a4*z4) /
                    (a1 + a2 + a3 + a4);

    cout << "\n=== HASIL AKHIR ===\n";
    cout << "Produksi Akhir (z*) : " << zAkhir << " unit" << endl;

    return 0;
}