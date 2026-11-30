# Penjelasan `main.c`

Dokumen ini menjelaskan struktur dan alur kerja file `main.c` pada aplikasi restoran berbasis C. Program dijalankan melalui terminal dan menyimpan seluruh data dalam array global.

## Gambaran Umum

Program merupakan sistem pemesanan restoran dengan dua jenis pengguna:

1. **Admin** dapat mengubah menu, memblokir dan membuka blokir pengguna, mengelola diskon, serta melihat laporan transaksi.
2. **User** dapat login, melihat menu, memilih pesanan, memakai diskon, melakukan pembayaran, dan memberi rating.

Program dimulai dari fungsi `main()`, mengisi data awal, kemudian menampilkan menu utama berulang kali hingga pengguna memilih keluar.

## Library dan Konstanta

Bagian awal `main.c` memuat dua library:

- `stdio.h` digunakan untuk input dan output, seperti `printf`, `scanf`, dan `getchar`.
- `string.h` digunakan untuk pengolahan teks, terutama `strcpy` dan `strcmp`.

Konstanta berikut menentukan batas penyimpanan:

| Konstanta | Fungsi |
|---|---|
| `MAKS_USER` | Maksimum 50 akun pengguna |
| `MAKS_MENU` | Maksimum 30 item menu |
| `MAKS_DISKON` | Maksimum 10 kode diskon |
| `MAKS_TRANSAKSI` | Maksimum 100 transaksi |
| `MAKS_KERANJANG` | Maksimum 30 baris item dalam keranjang |

## Struktur Data

### Data Pengguna

Array berikut menyimpan informasi akun:

- `namaPengguna` menyimpan username.
- `kataSandi` menyimpan password.
- `statusAdmin` menandai akun admin.
- `salahLogin` menghitung percobaan password salah.
- `statusBan` menandai akun yang diblokir.
- `jumlahPengguna` menyimpan jumlah akun yang terdaftar.
- `penggunaLogin` menyimpan indeks akun yang sedang login.
- `namaPencarian` digunakan untuk mencari username.

Saat login gagal tiga kali, akun otomatis diblokir melalui `statusBan`.

### Data Menu

Setiap posisi indeks pada array menu menggambarkan satu item yang sama:

- `namaMenu` menyimpan nama.
- `hargaMenu` menyimpan harga.
- `jenisMenu` menyimpan kategori: 1 makanan, 2 minuman, atau 3 cemilan.
- `statusMenu` menyimpan ketersediaan: 1 tersedia atau 0 habis.
- `jumlahMenu` menyimpan jumlah menu yang terdaftar.

Nama menu sudah diinisialisasi saat deklarasi array. Harga, kategori, dan status diisi oleh fungsi `dataAwal()`.

### Data Diskon

- `kodeDiskon` menyimpan kode yang dapat dipakai.
- `persenDiskon` menyimpan persentase potongan.
- `batasDiskon` menyimpan batas jumlah pemakaian.
- `terpakaiDiskon` menghitung berapa kali kode telah dipakai.
- `aktifDiskon` menandai apakah kode aktif.
- `jumlahDiskon` menyimpan jumlah kode yang tersedia.

Fungsi `dataAwal()` menyediakan kode `HEMAT10` dan `MAKAN20`.

### Data Keranjang

- `keranjangMenu` menyimpan indeks menu yang dipilih.
- `keranjangJumlah` menyimpan jumlah pesanan pada setiap baris keranjang.
- `jumlahKeranjang` menyimpan banyaknya item berbeda dalam keranjang.
- `jenisPesanan` menyimpan makan di tempat atau dibawa pulang.
- `persenTerpilih` menyimpan persentase diskon yang dipilih.
- `kodeTerpilih` menyimpan kode diskon yang dipilih.

Jika menu yang sama dipilih lebih dari sekali, jumlahnya digabung pada baris keranjang yang sama.

### Data Transaksi dan Rating

- `transaksiPengguna` menyimpan nama pengguna pada setiap transaksi.
- `transaksiJenis` menyimpan jenis pesanan.
- `transaksiMetode` menyimpan metode pembayaran.
- `transaksiSubtotal`, `transaksiDiskon`, dan `transaksiTotal` menyimpan nilai pembayaran.
- `transaksiJumlahItem` menyimpan jumlah penjualan setiap item untuk laporan.
- `jumlahTransaksi` menyimpan jumlah transaksi.
- `nilaiRating` menyimpan rating dalam skala 10 hingga 50.
- `jumlahRating` menyimpan jumlah rating.

Nilai rating 10 sampai 50 mewakili nilai desimal 1.0 sampai 5.0. Misalnya, nilai 45 berarti rating 4.5.

## Fungsi Pembantu

### Tampilan dan Input

- `garisHalaman()` mencetak garis panjang sebagai pembatas bagian utama.
- `garisBiasa()` mencetak garis pendek untuk memisahkan tabel atau informasi.
- `tungguEnter()` memberi jeda dan menunggu pengguna menekan Enter.
- `inputAngka(minimum, maksimum)` membaca teks, mengonversinya menjadi angka, lalu memastikan nilainya berada dalam rentang yang ditentukan.
- `inputHarga()` membaca harga sebagai teks dan memastikan setiap karakter merupakan angka atau titik.
- `formatRupiah()` mengubah angka menjadi format dengan pemisah ribuan.
- `tampilHarga()` memanggil `formatRupiah()` lalu mencetak hasil dengan awalan `Rp`.

Fungsi input ini mengurangi risiko crash akibat masukan huruf pada variabel bertipe angka. Namun, fungsi memisahkan input melalui `scanf` dan `getchar`, sehingga pengguna harus memperhatikan urutan pembacaan baris.

### Tampilan Data

- `tampilJenisMenu()` mengubah kode 1, 2, atau 3 menjadi nama kategori.
- `tampilJenisPesanan()` mengubah kode jenis pesanan menjadi teks.
- `tampilMetode()` mengubah metode pembayaran menjadi "Tunai" atau "Transfer DANA".
- `tampilBintang()` menampilkan simbol bintang dari rating dengan pembulatan.
- `indeksMenu(jenis, nomor)` mencari indeks array berdasarkan nomor urut dalam satu kategori.

Fungsi `indeksMenu()` dihitung ulang setiap pemanggilan. Nomor 1 pada kategori makanan menunjuk indeks menu makanan pertama, bukan indeks 1 pada seluruh daftar menu.

## Inisialisasi dan Autentikasi

### `dataAwal()`

Fungsi ini melakukan inisialisasi data bawaan:

- Membuat akun `admin` dengan password `admin123`.
- Mengisi 30 nama menu beserta harga, kategori, dan status.
- Membuat dua kode diskon awal.

Semua data disimpan di memori. Program tidak membaca atau menulis ke file, sehingga data kembali ke kondisi awal setiap program dijalankan.

### `cariPengguna()`

Fungsi ini membandingkan `namaPencarian` dengan setiap `namaPengguna`. Fungsi mengembalikan indeks pengguna bila ditemukan dan `-1` bila tidak ada.

### `halamanUtama()`

Fungsi ini menampilkan:

- Nama restoran.
- Rata-rata rating atau status bahwa belum ada penilaian.
- Menu login, register, dan keluar.

Pilihan pengguna dikembalikan sebagai angka setelah melewati `inputAngka()`.

### `login()`

Alur login adalah:

1. Pengguna memasukkan username.
2. Username dicari melalui `cariPengguna()`.
3. Akun yang diblokir ditolak.
4. Password dibandingkan dengan `kataSandi`.
5. Jika berhasil, `penggunaLogin` diisi dengan indeks akun.
6. Jika gagal tiga kali, akun diblokir.

Jika akun hasil login memiliki `statusAdmin == 1`, program membuka halaman admin. Selain itu, program membuka halaman user.

### `registerUser()`

Fungsi ini membuat akun baru bila kapasitas masih tersedia:

1. Menerima username baru.
2. Memastikan username belum digunakan.
3. Menerima password.
4. Menyimpan data akun.
5. Mengatur status sebagai akun bukan admin dan belum diblokir.

## Alur Pengguna

### `halamanUser()`

Fungsi ini menjadi pusat menu pengguna. Pada setiap pesanan baru, keranjang, diskon, dan kode terpilih dikosongkan.

Pilihan pada halaman pengguna:

- `1`: memulai pesanan.
- `2`: menampilkan seluruh menu.
- `0`: logout dan kembali ke menu utama.

### Pemilihan Jenis Pesanan

`pilihJenisPesanan()` meminta pengguna memilih:

- `1` untuk makan di tempat.
- `2` untuk dibawa pulang.

Pilihan disimpan pada `jenisPesanan`.

### Pemilihan Menu

`pesanMenuBerurutan()` memanggil `tambahMenuKeKeranjang()` secara berurutan untuk kategori:

1. Makanan.
2. Minuman.
3. Cemilan.

Pada `tambahMenuKeKeranjang()`:

1. Daftar menu kategori ditampilkan.
2. Pengguna memasukkan nomor menu dalam kategori tersebut.
3. Program memastikan menu tersedia.
4. Pengguna memasukkan jumlah.
5. Item ditambahkan atau digabungkan dalam keranjang.

Nilai `0` digunakan untuk berhenti memilih pada kategori yang sedang ditampilkan.

### Keranjang

`hitungSubtotal()` menjumlahkan harga dikalikan jumlah untuk seluruh item dalam keranjang.

`tampilKeranjang()` menampilkan nomor, nama, jumlah, harga satuan, dan total tiap item.

`batalkanMenu()` memungkinkan pengguna mengurangi jumlah item atau menghapus item dari keranjang:

- Jika jumlah dikurangi menjadi nol, baris item dipindahkan dan jumlah keranjang dikurangi.
- Jika keranjang kosong, fungsi hanya menampilkan pesan bahwa keranjang kosong.

### Diskon

`tampilDiskon()` menampilkan seluruh kode beserta persentase, batas, pemakaian, dan status.

`pilihDiskon()` meminta kode diskon dan memeriksa:

- Kode harus terdaftar.
- Kode harus aktif.
- Jumlah pemakaian belum mencapai batas.

Jika valid, persentase dan kode disimpan pada `persenTerpilih` dan `kodeTerpilih`.

### Konfirmasi Pesanan

`konfirmasiPesanan()` menghitung ulang subtotal, diskon, dan total dengan rumus:

```text
diskon = subtotal * persenTerpilih / 100
total = subtotal - diskon
```

Pengguna dapat:

- Melanjutkan ke pembayaran.
- Membatalkan sebagian menu.
- Menambah menu.
- Membatalkan seluruh pesanan.

Pesanan dianggap batal otomatis jika keranjang menjadi kosong.

### Pembayaran

`pembayaran()` mendukung dua metode:

1. **Tunai**
   - Pengguna memasukkan uang yang dibayarkan.
   - Uang harus minimal sama dengan total.
   - Kembalian dihitung sebagai uang bayar dikurangi total.
2. **Transfer DANA**
   - Program menampilkan nomor penerima.
   - Pengguna menekan Enter setelah menyatakan transfer selesai.

Setelah pembayaran, transaksi disimpan ke array:

- Nama pengguna.
- Jenis pesanan.
- Metode pembayaran.
- Subtotal.
- Nilai diskon.
- Total pembayaran.
- Jumlah setiap item yang dibeli.

Pemakaian kode diskon kemudian bertambah satu pada `terpakaiDiskon`.

`tampilStruk()` mencetak rincian item, subtotal, diskon, total, dan informasi pembayaran.

### Rating

`beriRating()` menerima rating 1.0 sampai 5.0 dan menyimpannya pada `nilaiRating`.

`halamanUtama()` menghitung rata-rata dari seluruh nilai rating, membaginya dengan 10, lalu menampilkannya dalam format satu desimal.

## Alur Admin

### `halamanAdmin()`

Fungsi ini menampilkan menu administrator:

1. Kelola menu.
2. Ban pengguna.
3. Unban pengguna.
4. Kelola kode diskon.
5. Lihat laporan transaksi.
6. Lihat seluruh menu.
0. Logout.

### `ubahMenu()`

Admin dapat mengubah:

- Nama menu.
- Harga menu.
- Kategori menu.
- Status tersedia atau habis.

Menu dipilih berdasarkan kategori dan nomor urut menggunakan `indeksMenu()`.

### `banUser()` dan `unbanUser()`

`banUser()` menampilkan daftar pengguna yang aktif dan belum diblokir.

`unbanUser()` menampilkan daftar pengguna yang diblokir, mengubah `statusBan` menjadi 0, dan mereset jumlah percobaan password salah.

Fungsi ini tidak menampilkan akun admin sebagai kandidat ban.

### `kelolaDiskon()`

Admin dapat:

- Menambah kode diskon.
- Mengubah kode, persentase, batas, dan status.
- Mengaktifkan atau menonaktifkan kode.

Persentase dibatasi 1 sampai 90 persen. Batas pemakaian dibatasi 1 sampai 9999.

### `laporanTransaksi()`

Fungsi ini menghitung:

- Jumlah transaksi.
- Total item terjual.
- Pendapatan kotor.
- Total diskon.
- Pendapatan bersih.
- Jumlah terjual per item berdasarkan kategori.
- Detail singkat setiap transaksi.

Pendapatan bersih dihitung dari `transaksiTotal`, sedangkan pendapatan kotor dihitung dari `transaksiSubtotal`.

## Alur Eksekusi `main()`

Urutan eksekusi program adalah sebagai berikut:

```text
main()
  |
  +-> dataAwal()
  |
  +-> selama program berjalan
        |
        +-> halamanUtama()
        |
        +-> pilihan 1: login()
        |     |
        |     +-> jika admin: halamanAdmin()
        |     |
        |     `-> jika user: halamanUser()
        |
        `-> pilihan 2: registerUser()
```

Program berhenti ketika pengguna memilih 0 pada `halamanUtama()`. Sebelum keluar, program mencetak ucapan terima kasih.

## Ringkasan Alur Pemesanan

```text
Login
  -> Pilih jenis pesanan
  -> Pilih makanan
  -> Pilih minuman
  -> Pilih cemilan
  -> Pilih diskon
  -> Konfirmasi pesanan
  -> Pilih metode pembayaran
  -> Simpan transaksi
  -> Beri rating
  -> Pesan lagi atau logout
```

## Catatan Struktur

- Data bersifat global dan disimpan dalam array.
- Tidak ada penggunaan `struct` pada program ini.
- Banyak fungsi saling memanggil, tetapi tidak menggunakan modularisasi file atau file header.
- Program tidak menyimpan data permanen ke file atau database.
- Batas array harus dijaga agar tidak terjadi penulisan di luar kapasitas.
