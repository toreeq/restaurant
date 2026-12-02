# Penjelasan Lengkap `main.c`

`main.c` berisi aplikasi pemesanan restoran berbasis terminal. Program menerima input dari keyboard, menampilkan menu, memproses login, menyimpan pesanan dalam array, menghitung pembayaran, lalu mencetak struk.

Program tidak menggunakan `struct` dan tidak membaca atau menulis file. Semua data dimulai oleh `dataAwal()` dan hilang setelah program ditutup.

## 1. Library dan peran masing-masing

```c
#include <stdio.h>
#include <string.h>
```

`stdio.h` menyediakan fungsi input, output, dan pengubahan teks menjadi angka, antara lain `printf()`, `scanf` tidak digunakan di sini, `fgets()`, `putchar()`, dan `sprintf()`.

`string.h` menyediakan fungsi pengolahan teks, antara lain:

- `strcpy()` menyalin string ke array.
- `strcmp()` membandingkan dua string.
- `strcspn()` mencari posisi karakter dalam string.
- `strlen()` menghitung panjang string.

## 2. Batas penyimpanan program

```c
#define MAX_USER 50
#define MAX_MENU 30
#define MAX_DISKON 10
#define MAX_TRANSAKSI 100
#define MAX_KERANJANG 30
```

| Konstanta | Maksimum data |
|---|---:|
| `MAX_USER` | 50 akun |
| `MAX_MENU` | 30 menu |
| `MAX_DISKON` | 10 kode diskon |
| `MAX_TRANSAKSI` | 100 transaksi |
| `MAX_KERANJANG` | 30 baris menu pada keranjang |

Kapasitas ini harus diperhatikan saat menambah data. Program hanya menyimpan transaksi hingga `MAX_TRANSAKSI`; setelah batas tercapai, `pembayaran()` tidak menambahkan transaksi baru.

## 3. Struktur penyimpanan data

Program menyimpan satu jenis data dengan beberapa array yang indeksnya saling berhubungan. Pendekatan ini menggantikan `struct`.

### 3.1 Data pengguna

```c
char namaPengguna[MAX_USER][20];
char kataSandi[MAX_USER][20];
int statusAdmin[MAX_USER];
int salahLogin[MAX_USER];
int statusBan[MAX_USER];
int jumlahUser = 1;
int loginIndex = -1;
```

- `namaPengguna[i]` berisi username akun pada indeks `i`.
- `kataSandi[i]` berisi password akun.
- `statusAdmin[i]` bernilai `1` untuk admin dan `0` untuk user biasa.
- `salahLogin[i]` menghitung berapa kali password salah dimasukkan.
- `statusBan[i]` bernilai `1` jika akun diblokir.
- `jumlahUser` menyimpan jumlah akun yang sedang aktif dalam program.
- `loginIndex` menyimpan indeks akun yang sedang login. Nilai `-1` berarti belum ada akun yang login.

Admin bawaan memiliki username `admin` dan password `admin123`. Akun ini dibuat oleh `dataAwal()` pada indeks `0`.

Password salah tiga kali menjalankan logika ini:

```c
salahLogin[indeks]++;
if (salahLogin[indeks] >= 3)
    statusBan[indeks] = 1;
```

Setelah diblokir, akun tidak bisa login sampai admin menjalankan fitur unban.

### 3.2 Data menu

```c
char namaMenu[MAX_MENU][40];
int hargaMenu[MAX_MENU];
int jenisMenu[MAX_MENU];
int statusMenu[MAX_MENU];
int jumlahMenu = 30;
```

Keempat array memakai indeks menu yang sama. Contoh, indeks `0` menyimpan nama `Nasi Goreng Spesial`, harga `25000`, jenis `1`, dan status tersedia.

Nilai `jenisMenu` adalah:

- `1` untuk makanan.
- `2` untuk minuman.
- `3` untuk cemilan.

Nilai `statusMenu` adalah:

- `1` untuk tersedia.
- `0` untuk habis.

Menu yang sama tidak boleh dipilih ketika statusnya habis. ID yang ditampilkan untuk satu kategori adalah ID lokal, bukan indeks global array. Misalnya ID `1` pada kategori minuman menunjuk ke menu dengan indeks global `10`, yaitu `Es Teh Manis`.

### 3.3 Data diskon

```c
char kodeDiskon[MAX_DISKON][20];
int persenDiskon[MAX_DISKON];
int batasDiskon[MAX_DISKON];
int terpakaiDiskon[MAX_DISKON];
int aktifDiskon[MAX_DISKON];
int jumlahDiskon = 2;
```

- `kodeDiskon[i]` menyimpan teks kode yang diketik user.
- `persenDiskon[i]` menyimpan besaran potongan dalam persen.
- `batasDiskon[i]` menyimpan jumlah maksimum pemakaian.
- `terpakaiDiskon[i]` menghitung pemakaian yang telah terjadi.
- `aktifDiskon[i]` menyimpan status aktif atau nonaktif.
- `jumlahDiskon` menyimpan jumlah kode yang ada.

Diskon `HEMAT10` memberikan potongan `10%` dengan batas `20` kali pemakaian. Diskon `MAKAN20` memberikan potongan `20%` dengan batas `10` kali pemakaian.

Kode diskon dapat dipakai hanya jika aktif dan `terpakaiDiskon` belum mencapai `batasDiskon`.

### 3.4 Keranjang dan pesanan

```c
int cartMenu[MAX_KERANJANG];
int cartJumlah[MAX_KERANJANG];
int jumlahCart = 0;
int jenisPesanan = 0;
int persenDipilih = 0;
char kodeDipilih[20] = "";
```

`cartMenu[i]` menyimpan indeks menu, sedangkan `cartJumlah[i]` menyimpan jumlah porsi pada baris keranjang tersebut.

Jika menu yang sama dipilih lagi, program menambahkan jumlah pada baris yang sudah ada. Contoh, menu indeks `0` dijumlahkan dari `2` menjadi `4` alih-alih membuat dua baris baru.

`jenisPesanan` bernilai:

- `1` untuk makan di tempat.
- `2` untuk dibawa pulang.

`persenDipilih` dan `kodeDipilih` menyimpan diskon yang dipakai pada pesanan saat ini.

Setiap user memulai halaman pesanan, `jumlahCart`, `persenDipilih`, dan `kodeDipilih` diatur kembali ke keadaan kosong.

### 3.5 Transaksi dan rating

```c
char transaksiPengguna[MAX_TRANSAKSI][20];
int transaksiJenis[MAX_TRANSAKSI];
int transaksiMetode[MAX_TRANSAKSI];
int transaksiSubtotal[MAX_TRANSAKSI];
int transaksiDiskon[MAX_TRANSAKSI];
int transaksiTotal[MAX_TRANSAKSI];
int transaksiJumlahItem[MAX_TRANSAKSI][MAX_MENU];
int jumlahTransaksi = 0;
```

Setiap transaksi menyimpan:

- username pembeli;
- jenis pesanan;
- metode pembayaran;
- subtotal sebelum diskon;
- nilai diskon dalam rupiah;
- total setelah diskon;
- jumlah setiap menu yang terjual.

Data jumlah menu disimpan dalam matriks. Baris menyatakan nomor transaksi dan kolom menyatakan indeks menu.

```c
int rating[100], jumlahRating = 0;
```

Rating disimpan sebagai bilangan bulat dari `10` sampai `50`. Skala desimal pertama dipisahkan agar tidak menggunakan `float` saat menyimpan data.

Contoh:

| Nilai penyimpanan | Rating tampilan |
|---:|---:|
| `10` | `1.0` |
| `45` | `4.5` |
| `50` | `5.0` |

## 4. Fungsi pembantu

### 4.1 Tampilan dan input

`garis(char c)` mencetak 70 karakter pembatas.

`enter()` menampilkan instruksi tekan Enter dan membuang satu baris input.

`readLine(char teks[], int ukuran)` membaca satu baris dengan `fgets()`, lalu menghapus karakter `\r` atau `\n` pada akhir teks. Penghapusan ini membuat string dapat dibandingkan dengan `strcmp()` secara langsung.

`inputAngka(int min, int max)` membaca satu bilangan bulat dan memeriksa apakah nilainya berada dalam rentang `min` sampai `max`. Jika input bukan bilangan bulat atau di luar rentang, fungsi meminta input kembali.

`inputHarga()` membaca bilangan bulat positif dan meminta input kembali jika teks bukan angka atau nilainya tidak positif. Harga disimpan sebagai `int`, sehingga tetap mengikuti kapasitas tipe data tersebut.

`inputRating()` membaca rating desimal dari `1.0` sampai `5.0`, lalu membulatkannya ke satu angka di belakang koma sebelum disimpan sebagai bilangan bulat. Contohnya, `4.5` disimpan sebagai `45`.

### 4.2 Format tampilan

`tampilHarga()` menambahkan awalan `Rp` pada nominal tanpa pemisah ribuan, misalnya `25000` ditampilkan sebagai `Rp25000`.

`tampilJenis(int jenis)` mengubah angka jenis menu menjadi `Makanan`, `Minuman`, atau `Cemilan`.

`tampilPesanan(int jenis)` mengubah angka jenis pesanan menjadi `Makan di tempat` atau `Dibawa pulang`.

`tampilMetode(int metode)` mengubah metode menjadi `Tunai` atau `Transfer DANA`.

`bintang(int nilai)` mencetak maksimal lima simbol untuk rating. Nilai desimal dibulatkan di fungsi pemanggil sebelum dikonversi.

## 5. Data awal

`dataAwal()` mengisi semua data awal program:

- akun admin `admin` dengan password `admin123`;
- 10 menu makanan;
- 10 menu minuman;
- 10 menu cemilan;
- diskon `HEMAT10`;
- diskon `MAKAN20`.

`dataAwal()` mengisi nama, harga, jenis, dan status tersedia secara langsung pada indeks menu yang sama.

Perubahan dan transaksi baru bersifat sementara. Setelah program ditutup dan dijalankan lagi, semua array kembali ke data awal.

## 6. Fungsi autentikasi

### 6.1 Pencarian user

`cariUser(char nama[])` memeriksa username dari indeks `0` sampai `jumlahUser - 1`. Fungsi mengembalikan:

- indeks akun jika username ditemukan;
- `-1` jika username tidak ada.

### 6.2 Login

`login()` memproses login melalui urutan berikut:

1. Membaca username.
2. Mengembalikan ke halaman utama jika username adalah `0`.
3. Mencari username dengan `cariUser()`.
4. Menolak akun yang sedang diblokir.
5. Membaca password.
6. Membandingkan password menggunakan `strcmp()`.
7. Menyimpan indeks akun ke `loginIndex` jika password benar.
8. Menambah `salahLogin` jika password salah.

Jika login berhasil dan `statusAdmin[loginIndex]` bernilai `1`, program membuka `halamanAdmin()`. Jika bernilai `0`, program membuka `halamanUser()`.

### 6.3 Register

`registerUser()` menolak register dalam dua kondisi:

- jumlah user sudah mencapai `MAX_USER`;
- username yang dimasukkan sudah digunakan.

Dalam implementasi yang benar, langkah register adalah menerima username baru, memeriksa duplikasi, menerima password, lalu mengisi:

```c
statusAdmin[jumlahUser] = 0;
salahLogin[jumlahUser] = 0;
statusBan[jumlahUser] = 0;
jumlahUser++;
```

Akun yang baru didaftarkan selalu menjadi user biasa, bukan admin.

## 7. Alur pemesanan pengguna

`halamanUser()` menampilkan tiga pilihan:

- `1` mulai pesan;
- `2` tampilkan semua menu;
- `0` logout.

### 7.1 Memilih jenis pesanan

`pilihJenisPesanan()` meminta input `1` atau `2`, lalu menyimpan pilihan ke `jenisPesanan`.

### 7.2 Menambahkan menu

`pilihMenu()` memanggil `tambahKeranjang()` untuk tiga kategori secara berurutan:

1. makanan;
2. minuman;
3. cemilan.

Pada `tambahKeranjang()`, program menampilkan ID lokal kategori, lalu memeriksa:

- ID `0` berarti lanjut ke kategori berikutnya;
- ID harus ditemukan pada kategori tersebut;
- menu tidak boleh sedang habis;
- jumlah harus bernilai `1` sampai `99`.

Menu yang sudah ada digabung berdasarkan `cartMenu[i]`. Jika menu belum ada, program memeriksa `jumlahCart >= MAX_KERANJANG` sebelum menambah baris baru.

Pesanan dibatalkan jika keranjang kosong setelah pemilihan menu.

### 7.3 Mengubah atau membatalkan keranjang

`tampilKeranjang()` mencetak nomor baris, nama menu, jumlah, harga satuan, dan total baris.

`batalkanMenu()` mengurangi jumlah pada satu baris. Jika jumlah menjadi `0`, program menggeser semua baris sesudahnya ke kiri dan mengurangi `jumlahCart`.

### 7.4 Memilih diskon

`pilihDiskon()` membaca kode diskon dan memeriksa:

1. apakah kode tersedia;
2. apakah status diskon aktif;
3. apakah pemakaian sudah mencapai batas.

Input `0` melewati pemakaian diskon. Jika kode valid, program menyimpan persentasenya ke `persenDipilih` dan kode aslinya ke `kodeDipilih`.

### 7.5 Menghitung harga

`hitungSubtotal()` menjumlahkan:

```text
hargaMenu[cartMenu[i]] * cartJumlah[i]
```

untuk semua baris keranjang.

`konfirmasi()` menghitung potongan dan total dengan rumus:

```text
potongan = subtotal * persenDipilih / 100
total = subtotal - potongan
```

Perhitungan menggunakan integer. Misalnya subtotal `Rp50.000` dan diskon `10%` menghasilkan potongan `Rp5.000` dan total `Rp45.000`.

Pada layar konfirmasi, user dapat:

- melanjutkan pembayaran;
- mengurangi atau menghapus menu;
- menambah menu;
- membatalkan seluruh pesanan.

Jika keranjang menjadi kosong setelah pembatalan, pesanan otomatis dibatalkan.

### 7.6 Memilih metode pembayaran

`pembayaran()` menyediakan dua metode:

- `1` Tunai;
- `2` Transfer DANA.

Untuk pembayaran tunai, `inputHarga()` meminta uang yang dibayarkan. Pembayaran ditolak jika nilai yang dibayarkan masih lebih kecil dari total.

Kembalian dihitung sebagai:

```text
kembalian = uang dibayarkan - total
```

Untuk transfer DANA, program menampilkan nomor `082142816496` dan menunggu Enter sebagai konfirmasi proses terminal.

### 7.7 Penyimpanan transaksi

Jika `jumlahTransaksi < MAX_TRANSAKSI`, `pembayaran()` menyimpan:

- nama pengguna;
- jenis pesanan;
- metode pembayaran;
- subtotal;
- potongan;
- total;
- jumlah setiap item.

Setelah transaksi disimpan, pemakaian diskon bertambah satu. Jika diskon mencapai batas, diskon tidak dapat dipakai lagi.

`tampilStruk()` mencetak rincian pesanan, diskon, total, metode pembayaran, dan kembalian untuk tunai.

### 7.8 Rating

`beriRating()` membaca rating `1.0` sampai `5.0`. Nilai yang dimasukkan dibulatkan ke satu angka di belakang koma dan disimpan dalam bentuk bilangan bulat.

Contoh:

- input `4.5` disimpan sebagai `45`;
- input `4` disimpan sebagai `40`;
- input yang memiliki lebih dari satu angka desimal ditolak.

Nilai hanya ditambah jika jumlah rating belum mencapai `100`.

## 8. Fungsi administrasi

### 8.1 Menu admin

`halamanAdmin()` menyediakan:

- kelola menu;
- ban user;
- unban user;
- kelola diskon;
- laporan transaksi;
- lihat semua menu;
- logout.

Setelah admin logout, `main()` mengatur `loginIndex = -1`.

### 8.2 Mengubah menu

`ubahMenu()` pertama menampilkan semua menu, lalu meminta jenis dan ID menu. ID menu lokal `1` sampai `10` diterjemahkan ke indeks global oleh `indeksMenu()`.

Admin dapat mengubah:

- nama;
- harga;
- jenis;
- status tersedia atau habis.

Mengubah status memakai pembalik nilai:

```c
statusMenu[indeks] = !statusMenu[indeks];
```

### 8.3 Ban dan unban user

`banUser()` menampilkan hanya akun user biasa yang belum diblokir.

`unbanUser()` menampilkan akun yang sedang diblokir. Saat akun dibuka blokirnya, `salahLogin` juga diatur kembali menjadi `0`.

Admin tidak ditampilkan sebagai kandidat ban. Akun yang sudah diblokir tidak ditampilkan sebagai kandidat ban pada fungsi ban berikutnya.

### 8.4 Mengelola diskon

`kelolaDiskon()` menyediakan tiga aksi:

- tambah kode;
- ubah kode;
- aktifkan atau nonaktifkan kode.

Persen diskon dibatasi `1%` sampai `90%`. Batas pemakaian dibatasi `1` sampai `9999`.

Kode baru ditolak jika teksnya sama dengan kode yang sudah ada. Kode yang diubah tidak diperiksa duplikasi terhadap kode lain pada implementasi saat ini.

### 8.5 Laporan transaksi

`laporanTransaksi()` menghitung:

- jumlah transaksi;
- total item terjual;
- pendapatan kotor dari seluruh subtotal;
- total nilai diskon;
- pendapatan bersih dari seluruh total transaksi.

Laporan juga menampilkan:

- jumlah terjual pada setiap menu;
- username setiap transaksi;
- jenis pesanan;
- subtotal;
- total bersih.

Pendapatan kotor adalah jumlah `transaksiSubtotal`. Pendapatan bersih adalah jumlah `transaksiTotal`. Total diskon adalah jumlah `transaksiDiskon`.

## 9. Alur eksekusi `main()`

Urutan eksekusi program adalah:

```text
main()
  -> dataAwal()
  -> ulangi halamanUtama()
       -> pilihan 1 login
          -> jika admin
             -> halamanAdmin()
          -> jika user
             -> halamanUser()
       -> pilihan 2 register
       -> pilihan 0 keluar
  -> tampilkan ucapan terima kasih
  -> kembalikan 0
```

`halamanUtama()` menampilkan rating restoran, pilihan login, register, dan keluar. Rating rata-rata dihitung sebagai:

```text
rata-rata = jumlah seluruh nilai rating / jumlah rating / 10
```

Pembagian dengan `10` mengembalikan rating dari format bilangan bulat ke skala `1.0` sampai `5.0`.

Contoh, nilai tersimpan `40`, `45`, dan `50` menghasilkan rata-rata `4.5`.

## 10. Catatan batas implementasi

- Tidak ada penyimpanan permanen ke file.
- Tidak ada pengenalan password ulang saat register.
- Semua transaksi hilang saat program ditutup.
- Semua perubahan menu dan diskon hilang saat program dijalankan ulang.
- Kapasitas transaksi dibatasi 100.
- Rating dibatasi 100 penilaian.
- Keranjang dibatasi 30 baris menu.
- Nama pengguna dibatasi 19 karakter efektif karena array memiliki 20 elemen.
- Password dibatasi dengan ukuran array yang sama.
- Nama menu dibatasi 39 karakter efektif pada array 40 elemen.
