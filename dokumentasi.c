/*
 * Dokumentasi ringkas main.c.
 *
 * Program ini adalah sistem pemesanan restoran berbasis terminal.
 * Data disimpan dalam array global, sehingga tidak menggunakan struct
 * maupun penyimpanan permanen ke file.
 */

/*
 * Library
 *
 * stdio.h digunakan untuk input dan output.
 * string.h digunakan untuk pengolahan username, password, nama, dan kode.
 * stdlib.h digunakan untuk konversi input angka dengan strtol.
 */

/*
 * Konstanta kapasitas
 *
 * MAX_USER      : maksimum 50 pengguna
 * MAX_MENU      : maksimum 30 menu
 * MAX_DISKON    : maksimum 10 kode diskon
 * MAX_TRANSAKSI : maksimum 100 transaksi
 * MAX_KERANJANG : maksimum 30 baris item keranjang
 */

/*
 * Penyimpanan pengguna
 *
 * namaPengguna menyimpan username.
 * kataSandi menyimpan password.
 * statusAdmin menandai akun admin.
 * salahLogin menghitung percobaan password salah.
 * statusBan menandai akun yang diblokir.
 * jumlahUser menyimpan jumlah akun.
 * loginIndex menyimpan indeks akun yang sedang login.
 *
 * Password salah tiga kali mengubah statusBan menjadi 1.
 */

/*
 * Penyimpanan menu
 *
 * namaMenu menyimpan nama menu.
 * hargaMenu menyimpan harga menu.
 * jenisMenu menyimpan kategori: 1 makanan, 2 minuman, 3 cemilan.
 * statusMenu menyimpan kondisi tersedia atau habis.
 * jumlahMenu menyimpan jumlah menu.
 *
 * dataAwal mengisi akun admin dan daftar menu bawaan.
 */

/*
 * Penyimpanan diskon
 *
 * kodeDiskon menyimpan kode diskon.
 * persenDiskon menyimpan persentase potongan.
 * batasDiskon menyimpan batas pemakaian.
 * terpakaiDiskon menyimpan jumlah pemakaian.
 * aktifDiskon menyimpan status aktif atau nonaktif.
 * jumlahDiskon menyimpan jumlah kode diskon.
 */

/*
 * Penyimpanan keranjang
 *
 * cartMenu menyimpan indeks menu yang dipilih.
 * cartJumlah menyimpan jumlah tiap baris keranjang.
 * jumlahCart menyimpan jumlah baris pada keranjang.
 * jenisPesanan menyimpan makan di tempat atau dibawa pulang.
 * persenDipilih menyimpan persentase diskon yang dipilih.
 * kodeDipilih menyimpan kode diskon yang dipilih.
 *
 * Menu yang sama dipilih kembali akan digabung pada satu baris keranjang.
 */

/*
 * Penyimpanan transaksi dan rating
 *
 * transaksiPengguna menyimpan nama pengguna.
 * transaksiJenis menyimpan jenis pesanan.
 * transaksiMetode menyimpan metode pembayaran.
 * transaksiSubtotal menyimpan subtotal.
 * transaksiDiskon menyimpan nilai diskon.
 * transaksiTotal menyimpan total pembayaran.
 * transaksiJumlahItem menyimpan jumlah terjual tiap item.
 * jumlahTransaksi menyimpan jumlah transaksi.
 *
 * rating menyimpan nilai 10 sampai 50.
 * Nilai 45 berarti rating 4.5.
 */

/*
 * Fungsi pembantu
 *
 * garis mencetak garis pembatas sesuai karakter yang diberikan.
 * enter menunggu pengguna menekan Enter.
 * readLine membaca satu baris dan menghapus karakter line break.
 * inputAngka memvalidasi angka dalam rentang tertentu.
 * inputHarga membaca dan memvalidasi angka harga.
 * formatRupiah mengubah angka menjadi format ribuan.
 * tampilHarga mencetak angka dengan awalan Rp.
 * tampilJenis mengubah kode kategori menjadi teks.
 * tampilPesanan mengubah jenis pesanan menjadi teks.
 * tampilMetode mengubah metode pembayaran menjadi teks.
 * bintang menampilkan simbol bintang dari nilai rating.
 */

/*
 * Inisialisasi dan autentikasi
 *
 * dataAwal membuat admin, menu, dan diskon awal.
 * cariUser mencari username dan mengembalikan indeksnya.
 * halamanUtama menampilkan rating, login, register, dan keluar.
 * login memvalidasi username, password, dan status blokir.
 * registerUser membuat akun baru dengan username yang belum digunakan.
 */

/*
 * Alur pengguna
 *
 * halamanUser menjadi menu utama pengguna.
 * Pilihan 1 memulai pesanan.
 * Pilihan 2 menampilkan daftar menu.
 * Pilihan 0 melakukan logout.
 *
 * pilihJenisPesanan memilih makan di tempat atau dibawa pulang.
 * pilihMenu memanggil pemilihan makanan, minuman, dan cemilan.
 * tambahKeranjang menambah menu dan jumlah ke keranjang.
 * hitungSubtotal menjumlahkan harga menu dikali jumlah.
 * tampilKeranjang menampilkan isi keranjang.
 * batalkanMenu mengurangi atau menghapus item.
 *
 * Diskon hanya dapat dipilih jika aktif dan belum mencapai batas pemakaian.
 * konfirmasi menghitung subtotal, diskon, dan total.
 * pembayaran mendukung tunai dan transfer DANA.
 * pembayaran menyimpan transaksi dan menambah pemakaian diskon.
 * tampilStruk mencetak rincian pembayaran.
 * beriRating menyimpan rating 1.0 sampai 5.0.
 */

/*
 * Alur admin
 *
 * halamanAdmin menyediakan pengelolaan menu, pengguna, diskon, dan laporan.
 * ubahMenu mengubah nama, harga, kategori, atau status menu.
 * banUser memblokir pengguna yang dipilih.
 * unbanUser membuka blokir dan mereset percobaan login.
 * kelolaDiskon menambah, mengubah, atau mengaktifkan kode.
 * laporanTransaksi menghitung pendapatan dan jumlah item terjual.
 */

/*
 * Fungsi main
 *
 * main memanggil dataAwal lalu menjalankan halamanUtama berulang.
 * Pilihan login membuka halamanAdmin untuk admin atau halamanUser untuk user.
 * Pilihan register membuat akun baru.
 * Pilihan 0 menghentikan program.
 */
