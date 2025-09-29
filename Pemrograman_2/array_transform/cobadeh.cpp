#include <iostream>
#include <cmath>   // untuk abs()

using namespace std;

// Fungsi untuk membalik digit bilangan bulat secara matematis
int reverseDigit(int x) {
    if (x == 0) return 0;

    int sign = (x < 0) ? -1 : 1;
    int num = abs(x);
    int rev = 0;

    while (num > 0) {
        int digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }

    return sign * rev;
}

int main() {
    int n;
    cin >> n;   // input jumlah elemen

    int arr[n];
    int transformed[n];
    long long total = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];

        if (i % 2 == 0) {
            transformed[i] = reverseDigit(arr[i]); // indeks genap dibalik
        } else {
            transformed[i] = arr[i]; // indeks ganjil tetap
        }

        total += transformed[i];
    }

    // Cetak array hasil transformasi
    cout << "Array setelah transformasi: ";
    for (int i = 0; i < n; i++) {
        cout << transformed[i];
        if (i < n - 1) cout << " ";
    }
    cout << endl;

    // Cetak jumlah total
    cout << "Jumlah elemen setelah transformasi: " << total << endl;

    return 0;
}
