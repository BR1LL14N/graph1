# Implementasi Graf Sosial Sederhana di C++

Program ini adalah contoh sederhana bagaimana kita bisa membuat struktur data **Graf (Graph)** di dalam bahasa C++. Kode ini didesain untuk meniru hasil dan logika dari library `networkx` di Python, namun tanpa menggunakan library eksternal khusus graf.

## Konsep Graf Diterapkan di Sini

### 1. Node (Simpul) = Data Siswa
Setiap "titik" dalam graf kita mewakili seorang siswa.
Di C++, kita membungkus data siswa ini ke dalam sebuah cetak biru bernama `struct`:

```cpp
struct Siswa {
    string nama;
    int umur;
    string hobi;
    string kelas;
};
```

### 2. Edge (Garis Hubungan) = Garis Pertemanan
Edge adalah garis yang menghubungkan dua Node. Dalam kasus ini, garis melambangkan "Status Pertemanan" antara dua Siswa.

```cpp
struct Hubungan {
    string source;           // Node Awal (misal: "Rina")
    string target;           // Node Akhir (misal: "Doni")
    string status_hubungan;  // Keterangan Garis (misal: "teman dekat")
};
```
*   Karena ini graf sosial dua arah (undirected), "source" dan "target" hanya istilah untuk mencatat siapa berteman dengan siapa.

### 3. Menggabungkan Semuanya = Class GrafSosial
Dua cetak biru di atas hanyalah "desain". Untuk menyimpan data aslinya (berupa daftar puluhan siswa dan puluhan garis pertemanan), kita membuat `class GrafSosial`.

```cpp
class GrafSosial {
private:
    vector<Siswa> nodes;     // Array dinamis untuk menyimpan daftar siswa
    vector<Hubungan> edges;  // Array dinamis untuk menyimpan daftar hubungan
```
*   Kita menggunakan `std::vector` (sejenis array yang ukurannya bisa bertambah secara otomatis).
*   **Logikanya:** Kita memiliki dua "buku catatan". Buku pertama (`nodes`) berisi daftar siapa saja siswanya. Buku kedua (`edges`) berisi catatan garis siapa berteman dengan siapa.

## Cara Kerja Program (Fungsi-Fungsinya)

1. **`add_node(...)`**: Fungsi ini menerima data siswa baru, membungkusnya ke dalam struktur `Siswa`, lalu memasukkannya ke paling bawah buku catatan `nodes`.
2. **`add_edge(...)`**: Mirip dengan di atas, fungsi ini menerima pasangan dua nama siswa yang berteman, membungkusnya, lalu menyimpannya di buku catatan `edges`.
3. **`print_data()` & `print_hubungan()`**: Fungsi ini akan membaca buku catatan dari paling atas sampai bawah secara berurutan, lalu menampilkannya ke layar dengan rapi.

## Cara Menjalankan

1. Buka terminal (atau gunakan Run Code di VS Code).
2. Compile file C++ menjadi program (*executable*):
   ```bash
   g++ graph1.cpp -o graph1
   ```
3. Jalankan program yang sudah dicompile:
   ```bash
   .\graph1
   ```