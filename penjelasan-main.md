# Penjelasan Singkat `main.c`

`main.c` adalah aplikasi restoran berbasis terminal dengan login, register, pemesanan, pembayaran, rating, dan administrasi.

## Library

- `stdio.h` untuk input dan output.
- `string.h` untuk pengolahan teks.
- `stdlib.h` untuk konversi angka.

## Konstanta

| Konstanta | Batas |
|---|---|
| `MAX_USER` | 50 pengguna |
| `MAX_MENU` | 30 menu |
| `MAX_DISKON` | 10 kode diskon |
| `MAX_TRANSAKSI` | 100 transaksi |
| `MAX_KERANJANG` | 30 baris keranjang |

## Penyimpanan Data

Program menggunakan array terpisah, tanpa `struct` dan tanpa penyimpanan ke file.

### Pengguna

- `namaPengguna` menyimpan username.
- `kataSandi` menyimpan password.
- `statusAdmin` menandai admin.
- `salahLogin` menghitung password salah.
- `statusBan` menandai akun diblokir.
- `loginIndex` menyimpan akun yang sedang login.

Password salah tiga kali akan memblokir akun.

### Menu

- `namaMenu` menyimpan nama.
- `hargaMenu` menyimpan harga.
- `jenisMenu` menyimpan kategori: 1 makanan, 2 minuman, atau 3 cemilan.
- `statusMenu` menyimpan status tersedia atau habis.

### Diskon

- `kodeDiskon` menyimpan kode.
- `persenDiskon` menyimpan persentase.
- `batasDiskon` menyimpan batas pemakaian.
- `terpakaiDiskon` menyimpan jumlah pemakaian.
- `aktifDiskon` menyimpan status aktif.

### Keranjang dan Transaksi

- `cartMenu` menyimpan indeks menu.
- `cartJumlah` menyimpan jumlah pesanan.
- `jumlahCart` menyimpan jumlah baris keranjang.
- `jenisPesanan` menyimpan cara makan.
- `persenDipilih` dan `kodeDipilih` menyimpan diskon terpilih.
- Array `transaksi*` menyimpan data transaksi.
- `rating` menyimpan rating dalam skala 10 sampai 50.

Nilai rating 45 berarti 4.5.

## Fungsi Pembantu

- `garis()` mencetak pembatas.
- `enter()` menunggu Enter.
- `readLine()` membaca input teks.
- `inputAngka()` memvalidasi rentang angka.
- `inputHarga()` memvalidasi harga.
- `formatRupiah()` dan `tampilHarga()` mengatur tampilan rupiah.
- `tampilJenis()`, `tampilPesanan()`, dan `tampilMetode()` mengubah kode menjadi teks.
- `bintang()` menampilkan simbol bintang.

## Login dan Register

`dataAwal()` membuat akun admin, menu, dan dua kode diskon awal.

`cariUser()` mencari username dan mengembalikan indeks array.

`login()` memvalidasi username, password, dan status blokir.

`registerUser()` membuat akun baru jika username belum digunakan dan kapasitas masih tersedia.

## Alur Pengguna

`halamanUser()` menyediakan tiga pilihan:

1. Mulai pesanan.
2. Lihat menu.
3. Logout.

Alur pemesanan:

```text
Login
-> Pilih jenis pesanan
-> Pilih makanan
-> Pilih minuman
-> Pilih cemilan
-> Pilih atau lewatkan diskon
-> Konfirmasi pesanan
-> Pilih tunai atau transfer DANA
-> Simpan transaksi
-> Tampilkan struk
-> Beri rating
```

Perhitungan diskon:

```text
potongan = subtotal * persenDipilih / 100
total = subtotal - potongan
```

## Alur Admin

`halamanAdmin()` menyediakan pengelolaan menu, ban dan unban pengguna, pengelolaan diskon, laporan transaksi, serta daftar menu.

## Fungsi `main`

```text
main
-> dataAwal
-> halamanUtama berulang
   -> login
      -> admin: halamanAdmin
      -> user: halamanUser
   -> registerUser
   -> keluar
```

Semua data bersifat sementara. Menjalankan ulang program mengembalikan data ke kondisi awal.
