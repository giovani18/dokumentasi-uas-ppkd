# Ringkasan C++ --- Enum, References, Pointers, Vector, Sets, Maps, dan Iterators

> Catatan belajar dan referensi praktis untuk UAS C++ / HackerRank\
> Fokus: memahami konsep, mengenali kapan digunakan, dan melihat
> penerapannya dalam program.

------------------------------------------------------------------------

## Daftar Isi

1.  [Gambaran Umum](#1-gambaran-umum)
2.  [Enum](#2-enum)
3.  [References](#3-references)
4.  [Pointers](#4-pointers)
5.  [Vector](#5-vector)
6.  [Sets](#6-sets)
7.  [Maps](#7-maps)
8.  [Iterators](#8-iterators)
9.  [Memilih Struktur Data](#9-memilih-struktur-data)
10. [Pola Kombinasi yang Sering
    Dipakai](#10-pola-kombinasi-yang-sering-dipakai)
11. [Studi Kasus Tambahan](#11-studi-kasus-tambahan)
12. [Kesalahan Umum](#12-kesalahan-umum)
13. [Checklist Sebelum Submit](#13-checklist-sebelum-submit)

------------------------------------------------------------------------

## 1. Gambaran Umum

Materi ini membahas cara C++ menyimpan, mengakses, dan mengelola data.

  -----------------------------------------------------------------------
  Materi                  Kegunaan utama          Bayangkan sebagai
  ----------------------- ----------------------- -----------------------
  `enum`                  Membuat sekumpulan      Daftar pilihan tetap
                          pilihan bernama         

  Reference (`&`)         Nama lain untuk         Alias
                          variabel yang sama      

  Pointer (`*`)           Menyimpan alamat memori Catatan alamat rumah

  `vector`                Menyimpan banyak data   Daftar yang bisa
                          yang ukurannya dinamis  bertambah

  `set`                   Menyimpan elemen unik   Kumpulan tanpa duplikat
                          dan terurut             

  `map`                   Menyimpan pasangan      Kamus / buku kontak
                          key-value               

  Iterator                Menunjuk posisi elemen  Penunjuk posisi saat
                          dalam container         menelusuri daftar
  -----------------------------------------------------------------------

Header yang umum digunakan:

``` cpp
#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <string>
#include <algorithm>
using namespace std;
```

Tidak semua program membutuhkan seluruh header tersebut. Sertakan header
sesuai fitur yang digunakan.

------------------------------------------------------------------------

## 2. Enum

### Apa itu enum?

`enum` (enumeration) adalah tipe data yang berisi sekumpulan nilai
bernama yang sudah ditentukan. Gunakan enum ketika sebuah variabel hanya
boleh memiliki salah satu pilihan yang jelas.

Contoh: status pesanan hanya dapat berupa menunggu, diproses, atau
selesai.

### Sintaks

``` cpp
enum Status {
    MENUNGGU,
    DIPROSES,
    SELESAI
};
```

Secara default, nilai enum biasa dimulai dari `0` dan bertambah satu:
`MENUNGGU = 0`, `DIPROSES = 1`, dan `SELESAI = 2`.

### Contoh penerapan

``` cpp
#include <iostream>
using namespace std;

enum Status {
    MENUNGGU,
    DIPROSES,
    SELESAI
};

int main() {
    Status pesanan = DIPROSES;

    if (pesanan == DIPROSES) {
        cout << "Pesanan sedang diproses";
    }

    return 0;
}
```

**Cara membacanya:** 1. `enum Status` membuat tipe data bernama
`Status`. 2. Nilai yang diizinkan adalah `MENUNGGU`, `DIPROSES`, dan
`SELESAI`. 3. `Status pesanan = DIPROSES;` menyimpan salah satu pilihan
tersebut. 4. Nilai enum dapat dibandingkan menggunakan `==` dan
digunakan pada `switch`.

### Enum dengan switch

``` cpp
switch (pesanan) {
    case MENUNGGU:
        cout << "Menunggu";
        break;
    case DIPROSES:
        cout << "Diproses";
        break;
    case SELESAI:
        cout << "Selesai";
        break;
}
```

### Kapan digunakan?

-   Status pesanan: menunggu, diproses, selesai.
-   Pilihan arah: atas, bawah, kiri, kanan.
-   Jenis menu atau kategori yang pilihannya tetap.
-   Kondisi yang lebih mudah dibaca jika memakai nama daripada angka.

**Catatan:** `enum` bukan pengganti `string` untuk teks bebas. Gunakan
enum jika pilihan nilainya terbatas dan sudah diketahui.

------------------------------------------------------------------------

## 3. References

### Apa itu reference?

Reference adalah nama lain (alias) untuk variabel yang sudah ada.
Reference tidak membuat variabel terpisah; perubahan melalui reference
akan memengaruhi variabel aslinya.

### Sintaks

``` cpp
int angka = 10;
int& ref = angka;
```

Tanda `&` pada deklarasi `int& ref` berarti `ref` adalah reference ke
sebuah `int`.

### Contoh penerapan: mengubah variabel asli

``` cpp
#include <iostream>
using namespace std;

int main() {
    int nilai = 80;
    int& referensiNilai = nilai;

    referensiNilai = 95;

    cout << nilai; // 95
    return 0;
}
```

Ketika `referensiNilai` diubah menjadi `95`, nilai `nilai` juga menjadi
`95` karena keduanya merujuk ke objek yang sama.

### Reference sebagai parameter function

Ini salah satu penggunaan reference yang paling penting.

``` cpp
#include <iostream>
using namespace std;

void tambahSepuluh(int& angka) {
    angka += 10;
}

int main() {
    int nilai = 20;

    tambahSepuluh(nilai);

    cout << nilai; // 30
    return 0;
}
```

**Alur program:** 1. `nilai` berisi `20`. 2. `nilai` dikirim ke function
`tambahSepuluh`. 3. Parameter `int& angka` menjadi reference ke `nilai`,
bukan salinan. 4. `angka += 10` mengubah variabel asli. 5. Setelah
function selesai, `nilai` menjadi `30`.

### Pass by value vs pass by reference

``` cpp
void ubahSalinan(int x) {
    x = 100;       // hanya mengubah salinan
}

void ubahAsli(int& x) {
    x = 100;       // mengubah variabel pemanggil
}
```

  -----------------------------------------------------------------------
  Cara                    Parameter               Dampak
  ----------------------- ----------------------- -----------------------
  Pass by value           `int x`                 Function menerima
                                                  salinan

  Pass by reference       `int& x`                Function dapat mengubah
                                                  variabel asli

  Const reference         `const int& x`          Tidak membuat salinan
                                                  dan tidak boleh
                                                  mengubah data melalui
                                                  parameter
  -----------------------------------------------------------------------

### Const reference untuk data besar

``` cpp
void tampilkanData(const vector<int>& data) {
    for (int x : data) {
        cout << x << " ";
    }
}
```

Mengapa sering digunakan? - Tidak perlu menyalin seluruh vector. - Lebih
efisien untuk container besar. - `const` mencegah function mengubah isi
vector melalui parameter tersebut.

**Ingat:** reference harus diinisialisasi ketika dibuat dan tidak bisa
kemudian diarahkan ulang ke variabel lain.

------------------------------------------------------------------------

## 4. Pointers

### Apa itu pointer?

Pointer adalah variabel yang menyimpan alamat memori dari variabel lain.

Analogi sederhana: - Variabel biasa menyimpan nilai. - Pointer menyimpan
alamat tempat nilai tersebut berada.

### Dua operator penting

  -----------------------------------------------------------------------
  Operator                            Arti
  ----------------------------------- -----------------------------------
  `&variabel`                         Mengambil alamat memori variabel

  `*pointer`                          Mengakses nilai pada alamat yang
                                      ditunjuk pointer (dereference)
  -----------------------------------------------------------------------

### Contoh dasar

``` cpp
#include <iostream>
using namespace std;

int main() {
    int angka = 25;
    int* ptr = &angka;

    cout << angka << endl;  // 25
    cout << &angka << endl; // alamat angka
    cout << ptr << endl;    // alamat yang disimpan pointer
    cout << *ptr << endl;   // 25

    return 0;
}
```

Alamat memori yang dicetak dapat berbeda setiap program dijalankan.

### Mengubah nilai melalui pointer

``` cpp
int angka = 10;
int* ptr = &angka;

*ptr = 50;

cout << angka; // 50
```

`*ptr = 50` berarti mengubah nilai pada alamat yang ditunjuk `ptr`.
Karena alamat itu milik `angka`, nilai `angka` ikut berubah.

### Pointer dan nullptr

Pointer yang belum menunjuk objek valid sebaiknya diberi `nullptr`.

``` cpp
int* ptr = nullptr;

int angka = 15;
ptr = &angka;

if (ptr != nullptr) {
    cout << *ptr;
}
```

Jangan melakukan dereference (`*ptr`) ketika pointer masih `nullptr`
atau tidak menunjuk objek yang valid. Hal itu dapat menyebabkan
undefined behavior.

### Reference vs Pointer

  -----------------------------------------------------------------------
  Reference                           Pointer
  ----------------------------------- -----------------------------------
  Alias dari variabel                 Menyimpan alamat

  Harus diinisialisasi saat dibuat    Dapat diinisialisasi dengan
                                      `nullptr`

  Umumnya tidak dapat diarahkan ulang Dapat diarahkan ke alamat lain

  Diakses langsung dengan nama        Nilai yang ditunjuk diakses dengan
                                      `*`

  Cocok untuk parameter function      Berguna ketika perlu representasi
                                      alamat atau objek yang mungkin
                                      tidak ada
  -----------------------------------------------------------------------

**Untuk UAS dasar:** pahami `&`, `*`, alamat memori, `nullptr`, dan
perbedaan pointer-reference. Tidak perlu memaksakan penggunaan pointer
jika vector atau reference biasa sudah cukup.

------------------------------------------------------------------------

## 5. Vector

### Apa itu vector?

`vector` adalah container C++ untuk menyimpan banyak elemen dengan
ukuran yang dapat bertambah atau berkurang secara dinamis.

Berbeda dengan array biasa yang ukurannya ditetapkan saat deklarasi,
vector dapat menyesuaikan ukuran ketika elemen ditambahkan atau dihapus.

Header:

``` cpp
#include <vector>
```

### Membuat vector

``` cpp
vector<int> angka;
vector<int> nilai = {80, 90, 75, 88};
vector<int> data(5);       // 5 elemen awal bernilai 0
vector<int> isi(5, 10);    // 5 elemen awal bernilai 10
```

### Operasi penting vector

``` cpp
vector<int> angka = {10, 20, 30};

angka.push_back(40);  // tambah elemen di belakang
angka.pop_back();     // hapus elemen terakhir

cout << angka[0];     // akses elemen indeks 0
cout << angka.at(1);  // akses dengan pemeriksaan batas

cout << angka.size(); // jumlah elemen
cout << angka.empty();// apakah kosong? hasil bool

angka.clear();        // hapus semua elemen
```

Indeks vector dimulai dari `0`. Jika vector memiliki 3 elemen, indeks
validnya adalah `0`, `1`, dan `2`.

### Mengisi vector dari input

``` cpp
int n;
cin >> n;

vector<int> nilai;

for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    nilai.push_back(x);
}
```

Pola ini sangat sering muncul di HackerRank: baca jumlah data `n`, lalu
baca `n` elemen.

### Menjelajahi vector

**Dengan indeks:**

``` cpp
for (int i = 0; i < nilai.size(); i++) {
    cout << nilai[i] << " ";
}
```

**Dengan range-based for:**

``` cpp
for (int x : nilai) {
    cout << x << " ";
}
```

Jika ingin mengubah elemen secara langsung, gunakan reference:

``` cpp
for (int& x : nilai) {
    x += 5;
}
```

Jika hanya ingin membaca tanpa menyalin setiap elemen:

``` cpp
for (const int& x : nilai) {
    cout << x << " ";
}
```

### Mengirim vector ke function

``` cpp
int hitungJumlah(const vector<int>& data) {
    int total = 0;

    for (int x : data) {
        total += x;
    }

    return total;
}
```

-   `const`: function tidak mengubah isi vector melalui parameter.
-   `&`: vector tidak disalin saat dikirim ke function.
-   `return total`: mengembalikan hasil perhitungan.

### Kapan menggunakan vector?

-   Jumlah data diketahui dari input, tetapi ukurannya baru diketahui
    saat program berjalan.
-   Data perlu ditambah dengan `push_back`.
-   Perlu mengakses elemen berdasarkan indeks.
-   Perlu menyimpan kumpulan angka, nama, nilai, dan sebagainya.

**Waspada:** jangan mengakses indeks di luar batas. Jika ukuran vector
adalah `n`, indeks valid adalah `0` sampai `n-1`.

------------------------------------------------------------------------

## 6. Sets

### Apa itu set?

`set` adalah container yang menyimpan elemen **unik** dan secara
otomatis mengurutkannya berdasarkan urutan menaik untuk tipe angka
dengan pembanding default.

Header:

``` cpp
#include <set>
```

### Membuat dan mengisi set

``` cpp
set<int> angka;

angka.insert(30);
angka.insert(10);
angka.insert(20);
angka.insert(10);
```

Isi set menjadi:

``` text
10 20 30
```

Angka `10` hanya tersimpan satu kali karena set tidak menyimpan
duplikat.

### Operasi penting set

``` cpp
set<int> data = {10, 20, 30};

data.insert(40);       // tambah elemen
data.erase(20);        // hapus elemen bernilai 20

cout << data.size();   // jumlah elemen unik
cout << data.empty();  // cek apakah kosong

if (data.count(10)) {
    cout << "Ada";
}

if (data.find(30) != data.end()) {
    cout << "Ditemukan";
}
```

`count(x)` pada set menghasilkan `1` jika elemen ada dan `0` jika tidak
ada. `find(x)` menghasilkan iterator ke elemen jika ditemukan, atau
`end()` jika tidak ditemukan.

### Menghapus duplikat dari vector

``` cpp
vector<int> angka = {4, 2, 4, 1, 2};

set<int> unik(angka.begin(), angka.end());

for (int x : unik) {
    cout << x << " ";
}
```

Output:

``` text
1 2 4
```

### Mencari elemen terbesar dan terkecil

``` cpp
set<int> angka = {10, 30, 20};

cout << *angka.begin();  // terkecil: 10
cout << *angka.rbegin(); // terbesar: 30
```

Jangan dereference iterator jika set kosong. Periksa `empty()` terlebih
dahulu.

### Mencari nilai terbesar kedua yang unik

``` cpp
set<int> angka = {10, 30, 20, 30};

if (angka.size() >= 2) {
    auto it = angka.rbegin();
    ++it;

    cout << *it; // 20
}
```

Karena set terurut dan unik, `rbegin()` menunjuk elemen terbesar. Satu
langkah maju dari reverse iterator tersebut menunjuk nilai terbesar
kedua.

**Catatan:** `set` cocok ketika keunikan dan urutan data diperlukan.
Jika hanya perlu menghitung frekuensi, `map` biasanya lebih sesuai.

------------------------------------------------------------------------

## 7. Maps

### Apa itu map?

`map` menyimpan data dalam bentuk pasangan **key-value**. Setiap key
bersifat unik dan secara default map mengurutkan key secara menaik.

Header:

``` cpp
#include <map>
```

Contoh pemikiran: - Key = nama barang. - Value = jumlah stok barang.

### Membuat dan mengisi map

``` cpp
map<string, int> stok;

stok["Buku"] = 10;
stok["Pensil"] = 25;
stok["Penghapus"] = 8;
```

### Mengakses dan memperbarui value

``` cpp
cout << stok["Buku"]; // 10

stok["Buku"] = 15;    // memperbarui value
stok["Pulpen"] += 5;  // membuat key jika belum ada, value awal 0 lalu ditambah 5
```

### Menghitung frekuensi kemunculan

Ini salah satu pola `map` yang sangat penting.

``` cpp
vector<int> angka = {2, 3, 2, 5, 3, 2};

map<int, int> frekuensi;

for (int x : angka) {
    frekuensi[x]++;
}
```

Hasil pasangan key-value:

``` text
2 : 3
3 : 2
5 : 1
```

**Mengapa `frekuensi[x]++` bisa digunakan?**

-   Jika key `x` belum ada, `map` membuat key tersebut dengan value awal
    `0`.
-   Kemudian value ditambah `1`.
-   Jika key sudah ada, value yang tersimpan langsung ditambah `1`.

### Menjelajahi map

``` cpp
for (auto data : frekuensi) {
    cout << data.first << " : " << data.second << endl;
}
```

-   `data.first` = key.
-   `data.second` = value.

Jika ingin menghindari penyalinan pasangan ketika iterasi:

``` cpp
for (const auto& data : frekuensi) {
    cout << data.first << " : " << data.second << endl;
}
```

### Operasi penting map

``` cpp
map<string, int> nilai;

nilai["Ani"] = 90;

if (nilai.count("Ani")) {
    cout << "Key ditemukan";
}

auto it = nilai.find("Ani");

if (it != nilai.end()) {
    cout << it->second;
}

nilai.erase("Ani");
```

**Perhatian:** penggunaan `map[key]` dapat membuat key baru jika key
tersebut belum ada. Jika hanya ingin memeriksa keberadaan key, gunakan
`find()` atau `count()`.

### Kapan menggunakan map?

-   Menghitung frekuensi kemunculan angka atau kata.
-   Menyimpan hubungan kode dengan nilai.
-   Menyimpan nama barang dengan stok.
-   Menyimpan ID mahasiswa dengan nilai.
-   Mengelompokkan data berdasarkan key.

------------------------------------------------------------------------

## 8. Iterators

### Apa itu iterator?

Iterator adalah objek yang berfungsi seperti penunjuk posisi pada elemen
container. Iterator digunakan untuk menjelajahi elemen, menemukan
posisi, atau bekerja dengan algoritma STL.

Bayangkan iterator seperti penunjuk halaman dalam sebuah buku: ia
menunjukkan posisi yang sedang dituju.

### `begin()` dan `end()`

``` cpp
vector<int> angka = {10, 20, 30};

auto it = angka.begin();

cout << *it; // 10
```

-   `begin()` menunjuk elemen pertama.
-   `end()` menunjuk posisi setelah elemen terakhir, bukan elemen
    terakhir.
-   `*it` mengambil nilai pada posisi iterator.

### Iterasi menggunakan iterator

``` cpp
for (auto it = angka.begin(); it != angka.end(); ++it) {
    cout << *it << " ";
}
```

Alurnya: 1. Iterator mulai dari `begin()`. 2. Selama belum mencapai
`end()`, jalankan isi loop. 3. `*it` membaca elemen yang sedang
ditunjuk. 4. `++it` berpindah ke posisi berikutnya.

### Iterator pada set dan map

``` cpp
set<int> angka = {10, 20, 30};

for (auto it = angka.begin(); it != angka.end(); ++it) {
    cout << *it << " ";
}
```

Untuk map, iterator menunjuk pasangan key-value:

``` cpp
map<string, int> nilai = {
    {"Ani", 90},
    {"Budi", 85}
};

for (auto it = nilai.begin(); it != nilai.end(); ++it) {
    cout << it->first << " : " << it->second << endl;
}
```

Pada map: - `it->first` mengakses key. - `it->second` mengakses value.

Bentuk `it->first` setara dengan `(*it).first`.

### `find()` dan iterator

``` cpp
set<int> angka = {10, 20, 30};

auto it = angka.find(20);

if (it != angka.end()) {
    cout << "Ketemu: " << *it;
} else {
    cout << "Tidak ditemukan";
}
```

### `next`, `prev`, dan batas iterator

``` cpp
auto it = angka.begin();
++it; // maju satu posisi
--it; // mundur satu posisi, hanya jika posisi sebelumnya valid
```

Jangan sembarang melakukan `--begin()` atau dereference `end()`.
Keduanya bukan posisi elemen yang valid untuk dibaca.

**Catatan penting:** tidak semua iterator mendukung operasi yang sama.
Misalnya, iterator `vector` mendukung `it + 2`, sedangkan iterator `set`
tidak mendukung penambahan indeks seperti itu. Untuk pemula, gunakan
`++it` dan `--it` sesuai kebutuhan.

------------------------------------------------------------------------

## 9. Memilih Struktur Data

Pahami kebutuhan soal terlebih dahulu. Jangan memilih struktur data
hanya karena pernah melihat contohnya.

  -----------------------------------------------------------------------
  Kebutuhan soal          Pilihan yang cocok      Alasan
  ----------------------- ----------------------- -----------------------
  Menyimpan banyak data   `vector`                Mendukung indeks dan
  dan mengakses                                   ukuran dinamis
  berdasarkan indeks                              

  Menghilangkan duplikat  `set`                   Elemen otomatis unik

  Menyimpan data unik     `set`                   Unik dan terurut
  sekaligus terurut                               

  Menghitung frekuensi    `map`                   Key menyimpan nilai,
  setiap nilai                                    value menyimpan jumlah

  Menyimpan pasangan      `map`                   Akses data berdasarkan
  key-value                                       key

  Mengelompokkan beberapa `struct`                Menggabungkan beberapa
  nilai berbeda dalam                             field
  satu hasil                                      

  Mengembalikan dua nilai `pair`                  Menyimpan dua komponen
  dari function                                   

  Mengubah variabel asli  Reference               Parameter merujuk ke
  melalui function                                variabel pemanggil

  Membutuhkan penyimpanan Pointer                 Menyimpan alamat objek
  alamat memori                                   
  -----------------------------------------------------------------------

### Perbedaan cepat vector, set, dan map

  -----------------------------------------------------------------------
  Fitur             Vector            Set               Map
  ----------------- ----------------- ----------------- -----------------
  Menyimpan banyak  Ya                Ya                Ya, sebagai
  data                                                  pasangan

  Duplikat          Boleh             Tidak untuk       Key tidak boleh
                                      key/elemen        duplikat

  Urutan default    Urutan input      Terurut           Terurut
                                      berdasarkan       berdasarkan key
                                      elemen            

  Akses dengan      Ya                Tidak             Tidak
  indeks                                                

  Akses berdasarkan Tidak             Pencarian elemen  Ya
  key                                                   

  Kegunaan umum     Daftar data       Data unik         Frekuensi /
                                                        key-value
  -----------------------------------------------------------------------

------------------------------------------------------------------------

## 10. Pola Kombinasi yang Sering Dipakai

### A. Vector + Function

Gunakan ketika data disimpan dalam vector, lalu pengolahan dipisahkan ke
function.

``` cpp
int hitungTotal(const vector<int>& data) {
    int total = 0;

    for (int x : data) {
        total += x;
    }

    return total;
}
```

### B. Vector + Set

Gunakan ketika input dapat memiliki duplikat, tetapi hasil yang
dibutuhkan hanya nilai unik.

``` cpp
vector<int> data = {5, 2, 5, 3, 2};
set<int> unik(data.begin(), data.end());
```

### C. Vector + Map

Gunakan ketika perlu menghitung kemunculan setiap elemen dari kumpulan
data.

``` cpp
vector<string> kata = {"apel", "jeruk", "apel"};

map<string, int> jumlah;

for (const string& x : kata) {
    jumlah[x]++;
}
```

### D. Map + Iterator

Gunakan iterator untuk membaca key dan value satu per satu.

``` cpp
for (auto it = jumlah.begin(); it != jumlah.end(); ++it) {
    cout << it->first << " muncul " << it->second << " kali\n";
}
```

### E. Struct + Vector

Gunakan ketika setiap data memiliki beberapa atribut.

``` cpp
struct Mahasiswa {
    string nama;
    int nilai;
};

vector<Mahasiswa> daftar;

daftar.push_back({"Ani", 90});
daftar.push_back({"Budi", 85});

for (const Mahasiswa& m : daftar) {
    cout << m.nama << " - " << m.nilai << endl;
}
```

------------------------------------------------------------------------

## 11. Studi Kasus Tambahan

Dua studi kasus berikut dibuat untuk melatih penggabungan beberapa
konsep. Keduanya berbeda dari latihan mengelola nilai, mencari nilai
terbesar kedua, menghitung frekuensi angka, dan menghapus duplikat.

### Studi Kasus 1 --- Rekap Penjualan Produk

**Konsep:** `struct`, `vector`, `map`, `reference`, dan iterasi.

#### Deskripsi soal

Sebuah toko mencatat transaksi penjualan. Setiap transaksi berisi nama
produk dan jumlah barang yang terjual.

Buat program untuk: 1. Membaca `N` transaksi. 2. Menggabungkan jumlah
penjualan berdasarkan nama produk. 3. Menampilkan total barang terjual
untuk setiap produk. 4. Menampilkan produk dengan jumlah penjualan
terbanyak.

#### Contoh input

``` text
5
Kopi 3
Teh 2
Kopi 4
Susu 5
Teh 1
```

#### Contoh output

``` text
Rekap Penjualan:
Kopi: 7
Susu: 5
Teh: 3

Produk terlaris: Kopi
Total terjual: 7
```

#### Analisis

Setiap transaksi mempunyai dua informasi: nama produk dan jumlah. Kita
dapat mengelompokkannya berdasarkan nama produk.

-   `struct Transaksi` dapat merepresentasikan satu transaksi.
-   `vector<Transaksi>` menyimpan seluruh transaksi.
-   `map<string, int>` mengakumulasi jumlah berdasarkan nama produk.
-   `const reference` dapat digunakan saat membaca data dari vector
    tanpa menyalinnya.

#### Contoh implementasi

``` cpp
#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

struct Transaksi {
    string produk;
    int jumlah;
};

int main() {
    int n;
    cin >> n;

    vector<Transaksi> transaksi;

    for (int i = 0; i < n; i++) {
        Transaksi t;
        cin >> t.produk >> t.jumlah;
        transaksi.push_back(t);
    }

    map<string, int> rekap;

    for (const Transaksi& t : transaksi) {
        rekap[t.produk] += t.jumlah;
    }

    cout << "Rekap Penjualan:\n";

    string produkTerlaris;
    int jumlahTerlaris = -1;

    for (const auto& data : rekap) {
        cout << data.first << ": " << data.second << endl;

        if (data.second > jumlahTerlaris) {
            jumlahTerlaris = data.second;
            produkTerlaris = data.first;
        }
    }

    if (!rekap.empty()) {
        cout << "\nProduk terlaris: " << produkTerlaris << endl;
        cout << "Total terjual: " << jumlahTerlaris << endl;
    }

    return 0;
}
```

#### Hal yang perlu dipahami

-   `rekap[t.produk] += t.jumlah` menambahkan jumlah transaksi ke produk
    yang sesuai.
-   Jika produk belum ada, `map` membuat key tersebut dengan nilai awal
    `0`.
-   `data.first` adalah nama produk.
-   `data.second` adalah total barang terjual.
-   `const Transaksi& t` membaca transaksi tanpa menyalin objek.

**Pertanyaan latihan:** bagaimana jika ada dua produk dengan jumlah
penjualan tertinggi yang sama? Tentukan aturan yang diinginkan soal,
misalnya memilih nama yang lebih awal secara alfabetis atau menampilkan
semuanya.

------------------------------------------------------------------------

### Studi Kasus 2 --- Sistem Kehadiran dan Pencarian Peserta

**Konsep:** `enum`, `struct`, `vector`, `set`, `map`, dan iterator.

#### Deskripsi soal

Sebuah kegiatan memiliki daftar peserta. Setiap peserta mempunyai ID,
nama, dan status kehadiran.

Status kehadiran: - `HADIR` - `IZIN` - `ALPHA`

Buat program untuk: 1. Menyimpan data peserta. 2. Menghindari ID peserta
yang tercatat lebih dari sekali. 3. Menghitung jumlah peserta
berdasarkan status. 4. Menampilkan daftar peserta yang hadir. 5. Mencari
peserta berdasarkan ID.

#### Contoh input

``` text
5
101 Andi HADIR
102 Budi IZIN
103 Citra HADIR
104 Deni ALPHA
101 Andi HADIR
103
```

#### Contoh output

``` text
Jumlah Hadir: 2
Jumlah Izin: 1
Jumlah Alpha: 1

Peserta Hadir:
101 Andi
103 Citra

Peserta dengan ID 103:
Citra - HADIR
```

#### Analisis pendekatan

-   `enum Status` membatasi status pada tiga pilihan.
-   `struct Peserta` menggabungkan ID, nama, dan status.
-   `vector<Peserta>` menyimpan data peserta yang diterima.
-   `set<int>` mencatat ID yang sudah pernah dimasukkan agar tidak ada
    ID ganda.
-   `map<int, int>` dapat digunakan untuk menghitung jumlah peserta per
    status, atau gunakan variabel penghitung sederhana.
-   Iterator dapat digunakan untuk mencari peserta berdasarkan ID.

#### Contoh implementasi

``` cpp
#include <iostream>
#include <vector>
#include <set>
#include <string>
using namespace std;

enum Status {
    HADIR,
    IZIN,
    ALPHA
};

struct Peserta {
    int id;
    string nama;
    Status status;
};

Status ubahStatus(string teks) {
    if (teks == "HADIR") return HADIR;
    if (teks == "IZIN") return IZIN;
    return ALPHA;
}

string namaStatus(Status status) {
    switch (status) {
        case HADIR: return "HADIR";
        case IZIN: return "IZIN";
        case ALPHA: return "ALPHA";
    }

    return "TIDAK DIKETAHUI";
}

int main() {
    int n;
    cin >> n;

    vector<Peserta> peserta;
    set<int> idTerdaftar;

    int jumlahHadir = 0;
    int jumlahIzin = 0;
    int jumlahAlpha = 0;

    for (int i = 0; i < n; i++) {
        int id;
        string nama, teksStatus;

        cin >> id >> nama >> teksStatus;

        // Lewati ID yang sudah pernah terdaftar.
        if (idTerdaftar.count(id)) {
            continue;
        }

        idTerdaftar.insert(id);

        Status status = ubahStatus(teksStatus);

        peserta.push_back({id, nama, status});

        if (status == HADIR) jumlahHadir++;
        else if (status == IZIN) jumlahIzin++;
        else jumlahAlpha++;
    }

    cout << "Jumlah Hadir: " << jumlahHadir << endl;
    cout << "Jumlah Izin: " << jumlahIzin << endl;
    cout << "Jumlah Alpha: " << jumlahAlpha << endl;

    cout << "\nPeserta Hadir:\n";

    for (const Peserta& p : peserta) {
        if (p.status == HADIR) {
            cout << p.id << " " << p.nama << endl;
        }
    }

    int cariID;
    cin >> cariID;

    bool ditemukan = false;

    for (auto it = peserta.begin(); it != peserta.end(); ++it) {
        if (it->id == cariID) {
            cout << "\nPeserta dengan ID " << cariID << ":\n";
            cout << it->nama << " - " << namaStatus(it->status) << endl;
            ditemukan = true;
            break;
        }
    }

    if (!ditemukan) {
        cout << "Peserta tidak ditemukan\n";
    }

    return 0;
}
```

#### Hal yang perlu dipahami

1.  `idTerdaftar.count(id)` memeriksa apakah ID sudah ada.
2.  `continue` melewati sisa proses loop ketika ID duplikat.
3.  `idTerdaftar.insert(id)` mencatat ID baru.
4.  `peserta.push_back(...)` menambahkan objek peserta ke vector.
5.  `it->id` mengakses field `id` dari objek yang ditunjuk iterator.
6.  `break` menghentikan pencarian setelah peserta ditemukan.

**Catatan:** contoh ini mengasumsikan nama dan status tidak mengandung
spasi. Jika input dapat mengandung nama lengkap dengan spasi, cara
membaca input perlu disesuaikan, misalnya menggunakan `getline`.

------------------------------------------------------------------------

## 12. Kesalahan Umum

  -------------------------------------------------------------------------
  Kesalahan               Mengapa bermasalah      Cara menghindari
  ----------------------- ----------------------- -------------------------
  Mengakses `vector[i]`   Indeks tidak valid      Pastikan
  di luar ukuran                                  `i < vector.size()`

  Dereference pointer     Pointer tidak menunjuk  Periksa `ptr != nullptr`
  `nullptr`               objek valid             

  Menggunakan `*it`       `end()` bukan elemen    Periksa
  ketika `it == end()`                            `it != container.end()`

  Mengira `set` menyimpan Set hanya menyimpan     Gunakan vector jika
  duplikat                elemen unik             duplikat perlu
                                                  dipertahankan

  Mengira `map[key]`      Key baru dapat dibuat   Gunakan `find()` atau
  hanya membaca                                   `count()` untuk
                                                  pemeriksaan

  Mengirim vector besar   Seluruh vector disalin  Gunakan
  dengan pass by value                            `const vector<int>&` jika
                                                  hanya membaca

  Mengubah parameter      Pass by value hanya     Gunakan reference jika
  biasa dan berharap      mengubah salinan        memang perlu mengubah
  variabel asli berubah                           variabel pemanggil

  Menggunakan `--begin()` Bergerak sebelum elemen Pastikan posisi
                          pertama                 sebelumnya valid

  Menganggap indeks       C++ menggunakan indeks  Ingat indeks pertama
  container selalu        vector dari 0           adalah `0`
  dimulai dari 1                                  
  -------------------------------------------------------------------------

### Kesalahan logika yang perlu diwaspadai

-   Tidak memeriksa apakah container kosong sebelum mengambil elemen
    pertama atau terakhir.
-   Tidak menangani input `N = 0` jika soal mengizinkannya.
-   Tidak memikirkan data duplikat.
-   Menganggap urutan `map` mengikuti urutan input. `map` default
    mengurutkan berdasarkan key.
-   Menghapus elemen container saat iterasi tanpa memahami dampaknya
    terhadap iterator.
-   Tidak memperhatikan apakah function harus mengubah data asli atau
    hanya mengembalikan hasil.

------------------------------------------------------------------------

## 13. Checklist Sebelum Submit

Gunakan checklist ini ketika mengerjakan soal HackerRank:

-   [ ] Apakah saya sudah memahami format input dan output?
-   [ ] Apakah jumlah data (`N`) sudah dibaca dengan benar?
-   [ ] Apakah struktur data yang dipilih sesuai kebutuhan?
-   [ ] Apakah data duplikat perlu dipertahankan atau dihilangkan?
-   [ ] Apakah saya membutuhkan indeks, elemen unik, atau pasangan
    key-value?
-   [ ] Apakah function perlu mengubah data asli?
-   [ ] Apakah ukuran container bisa kosong?
-   [ ] Apakah saya sudah menghindari akses indeks dan iterator yang
    tidak valid?
-   [ ] Apakah tipe data dan return value sudah sesuai?
-   [ ] Apakah kode sudah diuji dengan contoh input dan kasus batas?

------------------------------------------------------------------------

## Ringkasan Super Cepat

  Jika soal meminta...                       Ingat konsep ini
  ------------------------------------------ ---------------------------
  Pilihan status yang terbatas               `enum`
  Function mengubah variabel asli            Reference (`int&`)
  Menyimpan alamat memori                    Pointer (`int*`)
  Kumpulan data dinamis dan berindeks        `vector`
  Menghapus duplikat dan mengurutkan data    `set`
  Menghitung frekuensi                       `map[x]++`
  Menyimpan key dan value                    `map`
  Menelusuri elemen container                Iterator
  Membaca key dan value dari map             `it->first`, `it->second`
  Membaca elemen dari iterator               `*it`
  Mengirim vector besar hanya untuk dibaca   `const vector<int>&`

**Pola pikir utama saat mengerjakan soal:** pahami dulu data apa yang
diberikan dan hasil apa yang diminta. Setelah itu tentukan apakah data
perlu disimpan berurutan (`vector`), dibuat unik (`set`), atau
dikelompokkan berdasarkan key (`map`). Baru susun langkah algoritma dan
tulis kode.
