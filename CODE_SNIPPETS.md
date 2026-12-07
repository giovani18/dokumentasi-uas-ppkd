# C++ Code Snippets — Quick Reference untuk UAS

Kumpulan sintaks dan contoh kode C++ standar yang siap disalin dan digunakan untuk latihan maupun UAS di HackerRank. Seluruh kode kompatibel dengan compiler `g++` modern (C++17) dan hanya menggunakan header standar.

## Daftar Isi

1. [Basic C++ (Input, Output, Variables, Operators)](#1-basic-c-input-output-variables-operators)
2. [Conditional (`if-else` dan `switch`)](#2-conditional-if-else-dan-switch)
3. [Loops (`for`, `while`, `do-while`, `break`, `continue`)](#3-loops-for-while-do-while-break-continue)
4. [Array dan Vector](#4-array-dan-vector)
5. [String](#5-string)
6. [Function](#6-function)
7. [Struct dan Enum](#7-struct-dan-enum)
8. [Reference dan Pointer](#8-reference-dan-pointer)
9. [Set](#9-set)
10. [Map](#10-map)
11. [Pair dan Iterator](#11-pair-dan-iterator)
12. [Sorting](#12-sorting)

---

## 1. Basic C++ (Input, Output, Variables, Operators)

### Sintaks Dasar

```cpp
#include <iostream>
using namespace std;

int main() {
    // Fast I/O (opsional, bagus untuk input besar di HackerRank)
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    long long b;
    double c;
    char d;
    bool e;

    cin >> a >> b >> c >> d >> e;
    cout << a << " " << b << "\n";
    return 0;
}
```

### Contoh Penggunaan (Pola Input & Output HackerRank)

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int tambah = a + b;
    int sisaBagi = a % b;
    double bagiDesimal = (double)a / b; // casting agar hasil tidak terpotong

    cout << "Tambah: " << tambah << "\n";
    cout << "Modulo: " << sisaBagi << "\n";
    cout << fixed << setprecision(2) << "Bagi: " << bagiDesimal << "\n";
    return 0;
}
```

### Penjelasan Singkat
- `#include <iostream>` dibutuhkan untuk `cin` dan `cout`.
- `long long` menampung bilangan bulat sangat besar (hingga sekitar $9 \times 10^{18}$), sedangkan `int` maksimal sekitar $2 \times 10^9$.
- `(double)a / b` mengubah `a` menjadi desimal sebelum dibagi agar tidak terjadi pembagian bilangan bulat (*integer division*).
- `fixed << setprecision(2)` memformat angka desimal menjadi tepat 2 angka di belakang koma.

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Jangan cetak teks tambahan** seperti `"Masukkan angka: "` di HackerRank kecuali diminta soal.
- **Hati-hati integer division**: `5 / 2` menghasilkan `2`, bukan `2.5`. Gunakan `5.0 / 2` atau `(double)a / b`.
- **Overflow `int`**: Jika hasil penjumlahan atau perkalian berpotensi melebihi $2 \times 10^9$, gunakan `long long`.

---

## 2. Conditional (`if-else` dan `switch`)

### Sintaks Dasar

```cpp
// If - Else If - Else
if (kondisi1) {
    // dijalankan jika kondisi1 benar
} else if (kondisi2) {
    // dijalankan jika kondisi1 salah dan kondisi2 benar
} else {
    // dijalankan jika semua kondisi di atas salah
}

// Switch Case (untuk nilai pasti bertipe int atau char)
switch (pilihan) {
    case 1:
        // aksi 1
        break;
    case 2:
        // aksi 2
        break;
    default:
        // aksi jika tidak ada case yang cocok
}
```

### Contoh Penggunaan

```cpp
#include <iostream>
using namespace std;

int main() {
    int nilai;
    cin >> nilai;

    if (nilai >= 85 && nilai <= 100) {
        cout << "A\n";
    } else if (nilai >= 70) {
        cout << "B\n";
    } else if (nilai >= 55) {
        cout << "C\n";
    } else {
        cout << "D\n";
    }

    char kode;
    cin >> kode;
    switch (kode) {
        case 'P':
            cout << "Pagi\n";
            break;
        case 'S':
            cout << "Siang\n";
            break;
        default:
            cout << "Kode tidak dikenal\n";
    }
    return 0;
}
```

### Penjelasan Singkat
- Gunakan `if-else` untuk rentang nilai (`>=`, `<`) atau kondisi gabungan (`&&`, `||`).
- Gunakan `switch` saat memeriksa kesamaan nilai tetap (`int` atau `char`).

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Lupa `break;` di dalam `switch`**: Tanpa `break`, eksekusi akan terus lanjut ke `case` berikutnya (*fall-through*).
- **Tertukar `=` dan `==`**: `if (x = 5)` mengisi nilai `5` ke `x`, bukan membandingkan. Selalu gunakan `==` untuk perbandingan.
- **Jangan menulis `if (0 <= x <= 10)`**: Di C++, ini dievaluasi sebagai `(0 <= x) <= 10` yang selalu benar! Tulis `if (x >= 0 && x <= 10)`.

---

## 3. Loops (`for`, `while`, `do-while`, `break`, `continue`)

### Sintaks Dasar

```cpp
// For loop (jumlah perulangan sudah diketahui)
for (int i = 0; i < n; i++) {
    // kode diulang n kali
}

// While loop (selama kondisi benar)
while (kondisi) {
    // kode diulang
}

// Do-while loop (minimal dijalankan 1 kali)
do {
    // kode dijalankan dulu, baru cek kondisi
} while (kondisi);
```

### Contoh Penggunaan

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // Contoh break & continue: jumlahkan bilangan ganjil, berhenti jika ketemu 0
    int total = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == 0) {
            break; // hentikan loop sepenuhnya
        }
        if (x % 2 == 0) {
            continue; // lewati bilangan genap, lanjut ke iterasi berikutnya
        }
        total += x;
    }
    cout << total << "\n";
    return 0;
}
```

### Penjelasan Singkat
- `break` langsung keluar dari perulangan terdekat.
- `continue` melewati sisa kode di iterasi saat ini dan langsung melompat ke iterasi berikutnya.
- Pola umum HackerRank untuk `T` test case: `int t; cin >> t; while (t--) { ... }`.

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Infinite loop**: Pastikan variabel kondisi di dalam `while` selalu berubah menuju kondisi berhenti.
- **Off-by-one error**: Jika indeks mulai dari `0`, batasnya adalah `i < n` (bukan `i <= n`).

---

## 4. Array dan Vector

### Sintaks Dasar

```cpp
#include <vector>
using namespace std;

// Array statis (ukuran tetap)
int arr[100];

// Vector (ukuran dinamis)
vector<int> v;              // kosong
vector<int> v2(5, 0);       // ukuran 5, semua bernilai 0
v.push_back(10);            // tambah elemen di belakang
v.pop_back();               // hapus elemen terakhir
int ukuran = v.size();      // jumlah elemen
bool kosong = v.empty();    // cek apakah kosong
v.clear();                  // hapus semua elemen
```

### Contoh Penggunaan

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> data(n);
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    // Menelusuri vector dengan range-based for loop
    long long jumlah = 0;
    for (int x : data) {
        jumlah += x;
    }

    cout << "Total: " << jumlah << "\n";
    return 0;
}
```

### Penjelasan Singkat
- `vector` jauh lebih fleksibel daripada array biasa karena ukurannya dapat bertambah otomatis dengan `push_back()` dan mengetahui ukurannya sendiri lewat `.size()`.
- Jika `n` sudah diketahui di awal, `vector<int> data(n);` langsung menyiapkan `n` ruang sehingga bisa diisi dengan `cin >> data[i]`.

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Akses indeks di luar batas**: Mengakses `v[n]` ketika ukuran `v` adalah `n` menyebabkan *Runtime Error* atau nilai acak. Indeks valid adalah `0` sampai `v.size() - 1`.
- **Memanggil `v.pop_back()` atau `v.back()` pada vector kosong**: Selalu pastikan `!v.empty()` terlebih dahulu.
- **Loop dengan `v.size()`**: `v.size()` bertipe `size_t` (unsigned). Jika `v` kosong dan Anda menulis `v.size() - 1`, nilainya akan *underflow* menjadi angka sangat besar! Cast ke `(int)v.size()` jika melakukan pengurangan.

---

## 5. String

### Sintaks Dasar

```cpp
#include <string>
using namespace std;

string s = "Halo";
int panjang = s.length();   // atau s.size()
s += " Dunia";              // penggabungan string
char hurufPertama = s[0];   // akses karakter
string potong = s.substr(0, 4); // ambil 4 karakter mulai indeks 0
size_t pos = s.find("Dunia");   // cari substring (string::npos jika tidak ada)
```

### Contoh Penggunaan (`cin` vs `getline`)

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    int umur;
    string namaLengkap;

    cin >> umur;
    cin.ignore(); // PENTING: buang karakter newline '\n' sisa dari cin >> umur
    getline(cin, namaLengkap);

    cout << namaLengkap << " (" << umur << ")\n";
    return 0;
}
```

### Penjelasan Singkat
- `cin >> s` hanya membaca **satu kata** (berhenti saat bertemu spasi atau enter).
- `getline(cin, s)` membaca **satu baris penuh** termasuk spasi.
- `cin.ignore()` (atau `cin >> ws`) wajib dipakai jika sebelumnya menggunakan `cin >> ...` lalu dilanjutkan dengan `getline`.

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Lupa `cin.ignore()` sebelum `getline`**: Menyebabkan `getline` membaca string kosong (`""`) karena langsung memakan sisa enter `\n` dari input sebelumnya.
- **Membandingkan `s.find(...)`**: Jangan cek `if (s.find("abc") >= 0)`. Selalu cek `if (s.find("abc") != string::npos)`.

---

## 6. Function

### Sintaks Dasar

```cpp
// Fungsi mengembalikan nilai
TipeReturn namaFungsi(TipeParam param1, const TipeParam& param2) {
    // proses
    return nilai;
}

// Fungsi tanpa nilai balik (void)
void cetakPesan(string pesan) {
    cout << pesan << "\n";
}
```

### Contoh Penggunaan

```cpp
#include <iostream>
#include <vector>
using namespace std;

// Pass by const reference: efisien (tidak menyalin vector) dan aman (tidak bisa diubah)
int cariMaksimum(const vector<int>& arr) {
    int maks = arr[0];
    for (int x : arr) {
        if (x > maks) {
            maks = x;
        }
    }
    return maks;
}

// Pass by reference: mengubah nilai variabel asli di pemanggil
void tukar(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    vector<int> angka = {12, 45, 7, 30};
    cout << "Maks: " << cariMaksimum(angka) << "\n";

    int x = 5, y = 10;
    tukar(x, y);
    cout << x << " " << y << "\n"; // Output: 10 5
    return 0;
}
```

### Penjelasan Singkat
- **Pass by value** (`int a`): fungsi menerima salinan data; perubahan di dalam fungsi tidak mengubah variabel asli.
- **Pass by reference** (`int& a`): fungsi menerima akses langsung ke variabel asli.
- **Pass by const reference** (`const vector<int>& arr`): sangat disarankan untuk `vector`, `string`, `map`, `set`, atau `struct` agar tidak boros memori menyalin data, namun tetap terlindungi dari perubahan tak sengaja.

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Lupa `return`** pada fungsi yang bukan `void`: Menyebabkan perilaku tak terduga (*undefined behavior*).
- **Mendefinisikan fungsi di bawah `main()`** tanpa deklarasi prototipe di atas `main()`: Compiler tidak akan mengenali fungsi tersebut. Letakkan fungsi pembantu di atas `main()`.

---

## 7. Struct dan Enum

### Sintaks Dasar

```cpp
// Enum: daftar konstanta bernama
enum class Status { LULUS, REMEDIAL, TIDAK_LULUS };

// Struct: pengelompokan beberapa data berbeda menjadi satu tipe baru
struct Mahasiswa {
    string nama;
    int nilai;
    Status status;
};
```

### Contoh Penggunaan

```cpp
#include <iostream>
#include <vector>
#include <string>
using namespace std;

enum class Kategori { RENDAH, SEDANG, TINGGI };

struct Produk {
    string nama;
    int harga;
    Kategori kat;
};

Produk buatProduk(string nama, int harga) {
    Produk p;
    p.nama = nama;
    p.harga = harga;
    if (harga < 10000) p.kat = Kategori::RENDAH;
    else if (harga <= 50000) p.kat = Kategori::SEDANG;
    else p.kat = Kategori::TINGGI;
    return p; // mengembalikan struct dari fungsi
}

int main() {
    vector<Produk> daftar;
    daftar.push_back(buatProduk("Buku", 25000));
    daftar.push_back(buatProduk("Tas", 120000));

    for (const Produk& item : daftar) {
        cout << item.nama << " - Rp" << item.harga << "\n";
    }
    return 0;
}
```

### Penjelasan Singkat
- `struct` sangat berguna ketika satu entitas memiliki beberapa atribut (misal: nama + nilai + status).
- `enum class` membuat kode lebih rapi dan aman daripada menggunakan kode angka ajaib seperti `0, 1, 2`.
- Mengakses anggota `struct` menggunakan tanda titik (`.`), misalnya `item.nama`.

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Lupa titik koma (`;`) setelah kurung kurawal tutup `}` pada `struct` dan `enum`**. Ini adalah kesalahan sintaks yang sangat sering terjadi!
- **Mengakses anggota `struct` sebelum diisi nilainya**: Pastikan seluruh field `struct` sudah diberi nilai awal.

---

## 8. Reference dan Pointer

### Sintaks Dasar

```cpp
int angka = 10;

// Reference: alias (nama lain) untuk variabel yang sudah ada
int& ref = angka;
ref = 20; // nilai 'angka' ikut berubah menjadi 20

// Pointer: variabel yang menyimpan alamat memori variabel lain
int* ptr = &angka; // '&' mengambil alamat memori 'angka'
*ptr = 30;         // '*' (dereference) mengubah nilai di alamat tersebut
```

### Contoh Penggunaan

```cpp
#include <iostream>
using namespace std;

void tambahSepuluh(int& x) {
    x += 10;
}

int main() {
    int skor = 50;
    tambahSepuluh(skor);
    cout << "Skor sekarang: " << skor << "\n"; // 60

    int* p = &skor;
    cout << "Alamat memori: " << p << "\n";
    cout << "Nilai via pointer: " << *p << "\n"; // 60
    return 0;
}
```

### Penjelasan Singkat
- **Reference (`&`)** paling sering digunakan di parameter fungsi untuk menghindari penyalinan data atau untuk memodifikasi variabel asli.
- **Pointer (`*`)** menyimpan alamat memori. Simbol `&` di depan variabel berarti "alamat dari", sedangkan `*` di depan pointer berarti "nilai yang ditunjuk oleh".

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Dereference pointer kosong (`nullptr`) atau belum diinisialisasi**: Mengakses `*p` saat `p = nullptr` langsung menyebabkan *Segmentation Fault* (*Runtime Error*).
- **Menggunakan pointer padahal cukup reference**: Untuk level UAS semester 1, gunakan *reference* (`&`) pada parameter fungsi kecuali soal memang meminta pointer.

---

## 9. Set

### Sintaks Dasar

```cpp
#include <set>
using namespace std;

set<int> s;
s.insert(10);               // tambah elemen (duplikat otomatis diabaikan)
s.erase(10);                // hapus elemen bernilai 10
bool ada = s.count(10);     // 1 jika ada, 0 jika tidak ada
auto it = s.find(10);       // mengembalikan iterator (s.end() jika tidak ada)
int n = s.size();           // jumlah elemen unik
```

### Contoh Penggunaan

```cpp
#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> unik;
    int arr[] = {30, 10, 20, 10, 30};

    for (int x : arr) {
        unik.insert(x);
    }

    // Otomatis terurut membesar dan tanpa duplikat: 10 20 30
    for (int x : unik) {
        cout << x << " ";
    }
    cout << "\n";

    if (unik.count(20)) {
        cout << "20 ditemukan\n";
    }
    return 0;
}
```

### Penjelasan Singkat
- `set` menyimpan elemen **unik** (tidak ada duplikat) dan **otomatis terurut** dari kecil ke besar.
- Operasi `insert`, `erase`, `find`, dan `count` berjalan sangat cepat ($O(\log N)$).

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Mencoba mengakses `set` dengan indeks `s[0]`**: `set` tidak mendukung operator `[]`! Gunakan *range-based for loop* atau *iterator* (`*s.begin()`, `*prev(s.end())`).
- **Mengubah nilai elemen di dalam `set` secara langsung**: Elemen `set` bersifat konstan agar urutan internal tidak rusak. Jika ingin mengubah nilai, hapus yang lama (`erase`) lalu masukkan yang baru (`insert`).

---

## 10. Map

### Sintaks Dasar

```cpp
#include <map>
#include <string>
using namespace std;

map<string, int> m;
m["Apel"] = 5;              // tambah atau ubah nilai untuk key "Apel"
m["Apel"]++;                // tambah nilai (jika belum ada, mulai dari 0 lalu +1)
bool ada = m.count("Apel"); // cek apakah key ada (1 atau 0)
m.erase("Apel");            // hapus pasangan key-value
```

### Contoh Penggunaan

```cpp
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    map<string, int> frekuensi;
    for (int i = 0; i < n; i++) {
        string kata;
        cin >> kata;
        frekuensi[kata]++;
    }

    // Terurut otomatis berdasarkan key (alfabetis)
    for (const auto& pasangan : frekuensi) {
        cout << pasangan.first << " : " << pasangan.second << "\n";
    }
    return 0;
}
```

### Penjelasan Singkat
- `map<Key, Value>` menyimpan pasangan kunci (*key*) dan nilai (*value*) yang terurut otomatis berdasarkan *key*.
- Sangat ideal untuk menghitung frekuensi kemunculan data atau menyimpan kamus/tabel lookup (misal: nama barang $\rightarrow$ total terjual).

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Sekadar mengecek `if (m["kunci"] > 0)`**: Hati-hati! Jika `"kunci"` belum ada di `map`, mengakses `m["kunci"]` akan **otomatis membuat entri baru** dengan nilai `0`. Gunakan `m.count("kunci")` atau `m.find("kunci") != m.end()` untuk mengecek keberadaan key tanpa menambah data baru.

---

## 11. Pair dan Iterator

### Sintaks Dasar

```cpp
#include <utility> // untuk pair
#include <vector>
using namespace std;

// Pair: menggabungkan tepat 2 nilai
pair<string, int> p = {"Budi", 90};
// akses: p.first ("Budi"), p.second (90)

// Iterator: penunjuk posisi elemen dalam container
vector<int> v = {10, 20, 30};
auto itAwal = v.begin();   // menunjuk ke elemen pertama (10)
auto itAkhir = v.end();    // menunjuk ke posisi SETELAH elemen terakhir
```

### Contoh Penggunaan

```cpp
#include <iostream>
#include <set>
#include <utility>
using namespace std;

pair<int, int> minMaxSet(const set<int>& s) {
    int terkecil = *s.begin();      // elemen pertama
    int terbesar = *prev(s.end());  // elemen tepat sebelum end()
    return {terkecil, terbesar};
}

int main() {
    set<int> s = {5, 15, 25, 35};
    pair<int, int> hasil = minMaxSet(s);
    cout << "Min: " << hasil.first << ", Max: " << hasil.second << "\n";
    return 0;
}
```

### Penjelasan Singkat
- `pair` sangat praktis ketika fungsi perlu mengembalikan 2 nilai sekaligus, atau untuk menyimpan 2 data berpasangan di dalam `vector<pair<int, int>>`.
- `begin()` menunjuk ke elemen pertama, sedangkan `end()` menunjuk ke posisi **di luar** elemen terakhir (penanda selesai).

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Melakukan dereference `*s.end()`**: `end()` tidak menunjuk ke data valid! Jika ingin elemen terakhir, gunakan `*prev(s.end())` atau mundurkan iterator dengan `it--` sebelum di-dereference (pastikan container tidak kosong).
- **Memodifikasi container saat sedang iterasi dengan iterator**: Menghapus elemen (`erase`) di tengah loop dapat membuat iterator menjadi tidak valid (*iterator invalidation*).

---

## 12. Sorting

### Sintaks Dasar

```cpp
#include <algorithm>
#include <vector>
#include <functional> // untuk greater<>
using namespace std;

// Urut naik (ascending: kecil ke besar)
sort(v.begin(), v.end());

// Urut turun (descending: besar ke kecil)
sort(v.begin(), v.end(), greater<int>());
```

### Contoh Penggunaan (Custom Comparator untuk `struct`)

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

struct Siswa {
    string nama;
    int nilai;
};

// Urutkan nilai tertinggi dulu; jika nilai sama, urutkan nama alfabetis (A-Z)
bool bandingkanSiswa(const Siswa& a, const Siswa& b) {
    if (a.nilai != b.nilai) {
        return a.nilai > b.nilai;
    }
    return a.nama < b.nama;
}

int main() {
    vector<Siswa> kelas = {{"Cici", 85}, {"Andi", 90}, {"Budi", 90}};
    sort(kelas.begin(), kelas.end(), bandingkanSiswa);

    for (const Siswa& s : kelas) {
        cout << s.nama << " " << s.nilai << "\n";
    }
    // Output: Andi 90, Budi 90, Cici 85
    return 0;
}
```

### Penjelasan Singkat
- `sort(awal, akhir)` dari header `<algorithm>` mengurutkan `vector` atau `array` secara cepat ($O(N \log N)$).
- Untuk `struct` atau aturan urutan khusus (seperti *tie-breaker*), buat fungsi comparator bertipe `bool` yang mengembalikan `true` jika elemen pertama (`a`) harus berada sebelum elemen kedua (`b`).

### Catatan Penting & Kesalahan yang Perlu Dihindari
- **Lupa `#include <algorithm>`**: `sort` tidak akan dikenali compiler.
- **Comparator menggunakan `>=` atau `<=`**: Pada fungsi comparator `sort`, **selalu gunakan `<` atau `>`**, jangan `<=` atau `>=`! Jika `a` dan `b` bernilai sama, comparator wajib mengembalikan `false` (*strict weak ordering*), jika tidak program bisa *crash*.
- **Mencoba `sort` pada `set` atau `map`**: `set` dan `map` sudah terurut otomatis dan tidak bisa di-`sort` ulang dengan `std::sort`.

