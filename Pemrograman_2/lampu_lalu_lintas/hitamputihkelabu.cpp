#include <iostream>
using namespace std;

string getColor(long long t) {
    // Durasi lampu
    const int green = 20, yellow = 3, red = 80;
    const int cycle = green + yellow + red; // 103

    // Posisi relatif terhadap detik 45 (kuning mulai)
    long long relative = (t - 45) % cycle;
    if (relative < 0) relative += cycle; // kalau input < 45

    // Tentukan warna
    if (relative < green) return "Hijau";
    else if (relative < green + yellow) return "Kuning";
    else return "Merah";
}

int main() {
    int q;
    cout << "Masukkan jumlah query: ";
    cin >> q;

    for (int i = 0; i < q; i++) {
        long long t;
        cout << "Masukkan detik ke-" << (i+1) << ": ";
        cin >> t;
        cout << "Detik " << t << " -> " << getColor(t) << "\n";
    }
    return 0;
}
