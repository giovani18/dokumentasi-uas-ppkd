# C++ UAS Quick Reference — Praktikum Pemrograman Komputer Dasar

Dokumentasi lengkap, ringkas, dan praktis untuk persiapan **Ujian Akhir Semester (UAS)** mata kuliah **Praktikum Pemrograman Komputer Dasar (C++)** di platform **HackerRank**.

---

## Gambaran Umum Repository

Repository ini berisi paket dokumentasi belajar C++ yang disusun khusus untuk mahasiswa semester pertama yang sudah mengenal sintaks dasar, namun membutuhkan panduan terstruktur untuk memahami konsep, memilih struktur data yang tepat, serta menyusun solusi dari nol saat menghadapi soal studi kasus di HackerRank.

Dokumentasi dibagi menjadi tiga bagian dengan fungsi yang saling melengkapi:

| File | Fungsi Utama | Kapan Digunakan |
| :--- | :--- | :--- |
| [`C++_UAS_Quick_Reference.pdf`](./C++_UAS_Quick_Reference.pdf) | Buku panduan utama berisi penjelasan konsep, tabel perbandingan, strategi problem solving, studi kasus bertahap, debugging, dan cheat sheet. | Saat belajar ulang materi, memahami alur berpikir dari nol, dan meninjau ulang checklist sebelum submit. |
| [`CODE_SNIPPETS.md`](./CODE_SNIPPETS.md) | Kumpulan sintaks dan potongan kode siap pakai yang dikelompokkan per topik. | Saat butuh mencari dan menyalin pola sintaks C++ dengan cepat ketika latihan atau ujian. |
| `study_case_01.cpp` – `study_case_04.cpp` | Empat latihan studi kasus yang telah dikerjakan sebelumnya. | Sebagai arsip latihan pribadi dan referensi kode yang sudah diselesaikan. |

---

## Tujuan Repository

1. **Memahami kembali seluruh materi perkuliahan** dari dasar hingga STL (*Standard Template Library*) dengan bahasa yang sederhana dan ramah pemula.
2. **Mengingat sintaks penting dengan cepat** melalui contoh kode yang bersih, konsisten, dan siap dijalankan di `g++` maupun HackerRank.
3. **Menentukan struktur data yang tepat** (`array`, `vector`, `struct`, `enum`, `set`, `map`, `pair`) sesuai kebutuhan soal.
4. **Menguasai pola soal dan input/output HackerRank** beserta cara menangani *edge cases*.
5. **Mengetahui cara memulai menulis kode dari nol** melalui langkah analisis masalah, penyusunan algoritma, hingga implementasi.
6. **Menghindari kesalahan umum** (*syntax error*, *runtime error*, *logical error*, kesalahan indexing, iterator, dan tipe data).

---

## Daftar Materi

Materi dalam repository ini mencakup seluruh topik silabus perkuliahan:

1. **Output, Variables, Operations** — `cout`, tipe data dasar, operator aritmetika, perbandingan, logika.
2. **Input, If-Else** — `cin`, `getline`, percabangan kondisi, pola input HackerRank.
3. **Switch Case, Loops** — `switch`, `for`, `while`, `do-while`, range-based `for`.
4. **Break, Continue, Array** — kontrol alur perulangan dan array statis.
5. **Function, Struct** — fungsi, parameter (*pass by value* vs *pass by reference*), *return value*, `struct`.
6. **Mini Project & Problem Solving** — strategi membaca soal, merancang algoritma, dan studi kasus terpadu.
7. **Data Structure 1** — `enum`, *reference*, *pointer* dasar, dan `vector`.
8. **Data Structure 2** — `set`, `map`, `pair`, `iterator`, dan `sort`.
9. **Errors and Debugging** — membaca pesan error compiler `g++`, teknik debugging, dan checklist sebelum submit.

---

## Navigasi Dokumentasi

### 1. Panduan Utama (`C++_UAS_Quick_Reference.pdf`)
- **Bagian Awal**: Cover, Daftar Isi, Cara Menggunakan Dokumentasi
- **Bab 1 — C++ Fundamentals**: Struktur program, I/O, fast I/O, tipe data, operator, string, percabangan, perulangan
- **Bab 2 — Function**: Definisi fungsi, parameter, *pass by value/reference*, *scope*, fungsi dengan `vector`/`pair`/`struct`
- **Bab 3 — Array & Data Structures**: `array`, `vector` lengkap, perbandingan array vs vector, `struct`, `enum`, dasar *reference* & *pointer*
- **Bab 4 — STL (Standard Template Library)**: `set`, `map`, `pair`, `iterator`, `sort`, kombinasi struktur data
- **Bab 5 — Problem Solving**: Langkah berpikir dari nol, tabel keputusan struktur data, pola soal umum, *edge cases*, dan **2 studi kasus baru** lengkap (10 langkah per kasus)
- **Bab 6 — Errors & Debugging**: Jenis error, kesalahan indexing/iterator/tipe data, membaca pesan error `g++`, checklist HackerRank
- **Appendix A — C++ Cheat Sheet**: Ringkasan sintaks dan pola kode penting siap pakai

### 2. Referensi Sintaks Cepat ([`CODE_SNIPPETS.md`](./CODE_SNIPPETS.md))
1. Basic C++ (Input, Output, Variables, Operators, Fast I/O)
2. Conditional (`if-else` dan `switch`)
3. Loops (`for`, `while`, `do-while`, `break`, `continue`)
4. Array dan Vector
5. String
6. Function
7. Struct dan Enum
8. Reference dan Pointer
9. Set
10. Map
11. Pair dan Iterator
12. Sorting

### 3. Arsip Latihan Mandiri (`.cpp`)
- [`study_case_01.cpp`](./study_case_01.cpp) — Mengelola Data Nilai (`vector` & `function`)
- [`study_case_02.cpp`](./study_case_02.cpp) — Second-Highest Unique Value (`set` & `pair`)
- [`study_case_03.cpp`](./study_case_03.cpp) — Frequency Analysis (`map` & `vector`)
- [`study_case_04.cpp`](./study_case_04.cpp) — Remove Duplicates and Calculate Data (`vector`, `set`, & `struct`)

---

## Panduan Penggunaan Repository

### Cara Belajar yang Disarankan
1. **Pahami Konsep**: Baca bab terkait di [`C++_UAS_Quick_Reference.pdf`](./C++_UAS_Quick_Reference.pdf), terutama bagian tabel perbandingan dan kesalahan umum.
2. **Latih Alur Berpikir**: Pelajari **Bab 5 — Problem Solving** untuk membiasakan diri memetakan soal menjadi input, output, struktur data, dan algoritma sebelum menyentuh kode.
3. **Gunakan Cheat Sheet & Snippets**: Saat mengerjakan latihan di HackerRank, buka [`CODE_SNIPPETS.md`](./CODE_SNIPPETS.md) atau **Appendix A** di PDF untuk mengecek sintaks dengan cepat.
4. **Cek Sebelum Submit**: Selalu jalankan *checklist* pada **Bab 6** sebelum menekan tombol **Submit** di HackerRank.

### Menjalankan Kode C++ Secara Lokal
Jika ingin menguji kode secara lokal menggunakan terminal dan compiler `g++`:

```bash
# Compile file C++ (standar C++17)
g++ -std=c++17 -O2 -Wall nama_file.cpp -o program

# Jalankan program (Windows PowerShell / CMD)
./program

# Jalankan dengan file input (opsional)
./program < input.txt
```

> **Catatan HackerRank:** Di HackerRank, hindari mencetak teks prompt seperti `"Masukkan nilai: "` kecuali diminta oleh soal. Pastikan output sama persis (karakter, spasi, dan baris baru) dengan format yang diminta pada deskripsi soal.

