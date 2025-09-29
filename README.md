# Program-CPP-FerdinandElmoDanuarta_Lysithea_TLS25

🔹 1. Transformasi Array (Olimpiade Informatika)

Judul: Transformasi Array & Penjumlahan
Deskripsi:
Program ini menerima sebuah array bilangan bulat. Aturan transformasi:

Jika indeks elemen genap, digit bilangan dibalik secara matematis (bukan string).

Jika indeks elemen ganjil, nilai tetap.

Bilangan negatif dan nol tetap ditangani dengan benar.
Setelah transformasi, program menghitung jumlah total elemen.

Contoh:
Input: [204, 18, -917, 500, 9]
Output array: [402, 18, -719, 500, 9]
Jumlah: 210
🔹 2. Mesin Kata Sandi Misterius (Encoder & Decoder)

Judul: Strange Word Machine (Password Encoder & Decoder)
Deskripsi:
Mesin kata sandi unik bekerja dengan aturan:

Ambil kata input.

Hapus semua huruf vokal.

Balik urutan huruf konsonan.

Sisipkan kode ASCII dari huruf pertama kata asli di tengah.

Program terdiri dari:

Encoder: membuat sandi dari kata (misal banana -> nn98b).

Decoder: membongkar sandi menjadi: huruf pertama, skeleton konsonan, dan (opsional) mencari kata asli dari kamus bahasa Inggris.

Contoh:

banana -> nn98b

Jakarta -> tr74kJ

Sandi nm71rG -> kemungkinan kata asli: German

🔹 3. Strange Traffic Lights (APILL)

Judul: Strange Traffic Lights (APILL Simulation)
Deskripsi:
Simulasi lampu lalu lintas spesial di festival Mrican dengan aturan siklus:

Hijau: 20 detik

Kuning: 3 detik

Merah: 80 detik
Siklus total = 103 detik.
Clue: di detik ke-45 lampu menunjukkan kuning.

Program menentukan warna lampu di detik berapa pun dengan menggunakan modulus (tanpa if-else chain panjang).
Versi interaktif memungkinkan pengguna memasukkan banyak query.

Contoh:
Input: 80, 135, 150, 212
Output:

80 → Merah

135 → Merah

150 → Hijau

212 → Merah
