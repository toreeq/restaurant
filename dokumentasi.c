/*
 * Dokumentasi baris demi baris untuk main.c.
 * Setiap komentar bernomor menjelaskan baris sumber yang tepat di bawahnya.
 */

// Baris 1: Memasukkan deklarasi library yang diperlukan untuk input/output atau pengolahan string.
#include <stdio.h>
// Baris 2: Memasukkan deklarasi library yang diperlukan untuk input/output atau pengolahan string.
#include <string.h>

// Baris 4: Menetapkan konstanta MAKS_USER sebagai batas kapasitas data program.
#define MAKS_USER 50
// Baris 5: Menetapkan konstanta MAKS_MENU sebagai batas kapasitas data program.
#define MAKS_MENU 30
// Baris 6: Menetapkan konstanta MAKS_DISKON sebagai batas kapasitas data program.
#define MAKS_DISKON 10
// Baris 7: Menetapkan konstanta MAKS_TRANSAKSI sebagai batas kapasitas data program.
#define MAKS_TRANSAKSI 100
// Baris 8: Menetapkan konstanta MAKS_KERANJANG sebagai batas kapasitas data program.
#define MAKS_KERANJANG 30

// Baris 10: Mendeklarasikan array `namaPengguna` untuk menyimpan username seluruh akun.
char namaPengguna[MAKS_USER][20];
// Baris 11: Mendeklarasikan array `kataSandi` untuk menyimpan password seluruh akun.
char kataSandi[MAKS_USER][20];
// Baris 12: Mendeklarasikan `namaPencarian` untuk menyimpan username sementara yang akan dicari.
char namaPencarian[20];
// Baris 13: Mendeklarasikan `statusAdmin` untuk menandai akun yang memiliki hak admin.
int statusAdmin[MAKS_USER];
// Baris 14: Mendeklarasikan `salahLogin` untuk menghitung jumlah percobaan password yang salah.
int salahLogin[MAKS_USER];
// Baris 15: Mendeklarasikan `statusBan` untuk menandai akun yang sedang diblokir.
int statusBan[MAKS_USER];
// Baris 16: Mendeklarasikan `jumlahPengguna` untuk menyimpan jumlah akun yang terdaftar.
int jumlahPengguna = 0;

// Baris 18: Mendefinisikan array nama menu dan mulai mengisinya dengan daftar menu bawaan.
char namaMenu[MAKS_MENU][40] = {
// Baris 19: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Nasi Goreng Spesial", "Ayam Geprek", "Mie Goreng", "Soto Ayam",
// Baris 20: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Nasi Ayam Bakar", "Nasi Ayam Crispy", "Bakso Kuah", "Seblak",
// Baris 21: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Kwetiau Goreng", "Nasi Rendang", "Es Teh Manis", "Teh Hangat",
// Baris 22: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Jus Jeruk", "Jus Alpukat", "Es Kopi Susu", "Kopi Hitam",
// Baris 23: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Cokelat Dingin", "Matcha Latte", "Air Mineral", "Es Lemon Tea",
// Baris 24: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Kentang Goreng", "Pisang Goreng", "Tahu Crispy", "Tempe Mendoan",
// Baris 25: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Cireng", "Risoles", "Roti Bakar", "Sosis Bakar", "Nugget Ayam",
// Baris 26: Mengisi nama-nama menu bawaan pada beberapa posisi awal array menu.
    "Dimsum"
// Baris 27: Mengakhiri daftar nama menu yang diinisialisasi.
};
// Baris 28: Mendeklarasikan `hargaMenu` untuk menyimpan harga setiap menu.
int hargaMenu[MAKS_MENU];
// Baris 29: Mendeklarasikan `jenisMenu` untuk menyimpan kategori setiap menu.
int jenisMenu[MAKS_MENU];
// Baris 30: Mendeklarasikan `statusMenu` untuk menandai apakah menu tersedia atau habis.
int statusMenu[MAKS_MENU];
// Baris 31: Mendeklarasikan `jumlahMenu` untuk menyimpan jumlah menu yang aktif dalam data.
int jumlahMenu = 0;

// Baris 33: Mendeklarasikan array `kodeDiskon` untuk menyimpan kode diskon.
char kodeDiskon[MAKS_DISKON][20];
// Baris 34: Mendeklarasikan `persenDiskon` untuk menyimpan persentase diskon.
int persenDiskon[MAKS_DISKON];
// Baris 35: Mendeklarasikan `batasDiskon` untuk menyimpan batas pemakaian setiap kode diskon.
int batasDiskon[MAKS_DISKON];
// Baris 36: Mendeklarasikan `terpakaiDiskon` untuk menghitung pemakaian setiap kode diskon.
int terpakaiDiskon[MAKS_DISKON];
// Baris 37: Mendeklarasikan `aktifDiskon` untuk menandai apakah kode diskon aktif.
int aktifDiskon[MAKS_DISKON];
// Baris 38: Mendeklarasikan `jumlahDiskon` untuk menyimpan jumlah kode diskon.
int jumlahDiskon = 0;

// Baris 40: Mendeklarasikan `nilaiRating` untuk menyimpan nilai rating restoran.
int nilaiRating[100];
// Baris 41: Mendeklarasikan `jumlahRating` untuk menyimpan jumlah rating yang masuk.
int jumlahRating = 0;

// Baris 43: Mendeklarasikan array `transaksiPengguna` untuk menyimpan username pada setiap transaksi.
char transaksiPengguna[MAKS_TRANSAKSI][20];
// Baris 44: Mendeklarasikan `transaksiJenis` untuk menyimpan jenis pesanan pada setiap transaksi.
int transaksiJenis[MAKS_TRANSAKSI];
// Baris 45: Mendeklarasikan `transaksiMetode` untuk menyimpan metode pembayaran pada setiap transaksi.
int transaksiMetode[MAKS_TRANSAKSI];
// Baris 46: Mendeklarasikan `transaksiSubtotal` untuk menyimpan subtotal setiap transaksi.
int transaksiSubtotal[MAKS_TRANSAKSI];
// Baris 47: Mendeklarasikan `transaksiDiskon` untuk menyimpan nilai diskon setiap transaksi.
int transaksiDiskon[MAKS_TRANSAKSI];
// Baris 48: Mendeklarasikan `transaksiTotal` untuk menyimpan total pembayaran setiap transaksi.
int transaksiTotal[MAKS_TRANSAKSI];
// Baris 49: Mendeklarasikan array `transaksiJumlahItem` untuk menyimpan jumlah tiap menu yang terjual pada setiap transaksi.
int transaksiJumlahItem[MAKS_TRANSAKSI][MAKS_MENU];
// Baris 50: Mendeklarasikan `jumlahTransaksi` untuk menyimpan jumlah transaksi yang tercatat.
int jumlahTransaksi = 0;

// Baris 52: Mendeklarasikan `keranjangMenu` untuk menyimpan indeks menu yang dipilih di keranjang.
int keranjangMenu[MAKS_KERANJANG];
// Baris 53: Mendeklarasikan `keranjangJumlah` untuk menyimpan jumlah pesanan untuk tiap baris keranjang.
int keranjangJumlah[MAKS_KERANJANG];
// Baris 54: Mendeklarasikan `jumlahKeranjang` untuk menyimpan jumlah baris item di keranjang.
int jumlahKeranjang = 0;

// Baris 56: Mendeklarasikan `jenisPesanan` untuk menyimpan kode jenis pesanan yang dipilih.
int jenisPesanan = 0;
// Baris 57: Mendeklarasikan `persenTerpilih` untuk menyimpan persentase diskon yang dipilih.
int persenTerpilih = 0;
// Baris 58: Mendeklarasikan `kodeTerpilih` untuk menyimpan kode diskon yang dipakai.
char kodeTerpilih[20] = "";
// Baris 59: Mendeklarasikan `penggunaLogin` untuk menyimpan indeks akun yang sedang login.
int penggunaLogin = -1;

// Baris 61: Mencetak garis panjang sebagai pembatas halaman.
void garisHalaman() {
// Baris 62: Menampilkan teks `======================================================================` pada layar.
    printf("======================================================================\n");
// Baris 63: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 65: Mencetak garis pendek untuk memisahkan bagian tampilan.
void garisBiasa() {
// Baris 66: Menampilkan teks `----------------------------------------------------------------------` pada layar.
    printf("----------------------------------------------------------------------\n");
// Baris 67: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 69: Menunggu pengguna menekan Enter sebelum program melanjutkan.
void tungguEnter() {
// Baris 70: Menampilkan teks ` Tekan ENTER untuk melanjutkan...` pada layar.
    printf("\nTekan ENTER untuk melanjutkan...");
// Baris 71: Membaca satu karakter dari input, biasanya untuk menunggu Enter atau membersihkan sisa baris.
    getchar();
// Baris 72: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 76: Membaca angka dan mengulang permintaan sampai nilainya berada dalam rentang yang diizinkan.
int inputAngka(int minimum, int maksimum)
{
// Baris 78: Mendeklarasikan `angka` untuk angka masukan yang sedang divalidasi.
    int angka;
// Baris 79: Mengulang blok selama kondisi `1` masih benar.
    while (1)
    {
// Baris 81: Mendeklarasikan array `teks` untuk menampung masukan angka sebagai teks.
        char teks[40];
// Baris 82: Mendeklarasikan `i` sebagai indeks array dan menginisialisasinya ke nol.
        int i = 0;
// Baris 83: Mendeklarasikan `valid` sebagai penanda apakah masukan memenuhi format.
        int valid = 1;
// Baris 84: Mendeklarasikan `karakter` untuk menyimpan karakter yang dibaca.
        char karakter;

// Baris 86: Membaca karakter sampai akhir baris atau sampai array hampir penuh.
        while ((karakter = getchar()) != '\n' && i < 39)
        {
// Baris 88: Menyimpan karakter masukan pada posisi `i` di array `teks`.
            teks[i] = karakter;
// Baris 89: Memajukan indeks untuk karakter berikutnya.
            i++;
        }
// Baris 91: Memeriksa apakah masih ada karakter tersisa setelah array penuh.
        if (karakter != '\n')
        {
// Baris 93: Membaca sisa karakter sampai akhir baris.
            while (getchar() != '\n')
            {
            }
        }
// Baris 97: Mengakhiri isi array `teks` dengan karakter null.
        teks[i] = '\0';

// Baris 99: Menginisialisasi nilai angka sebelum konversi.
        angka = 0;
// Baris 100: Menolak masukan kosong.
        if (i == 0)
// Baris 101: Menandai masukan kosong sebagai tidak valid.
            valid = 0;

// Baris 103: Memeriksa setiap karakter dalam array `teks`.
        for (i = 0; teks[i] != '\0'; i++)
        {
// Baris 105: Memeriksa apakah karakter saat ini merupakan digit.
            if (teks[i] >= '0' && teks[i] <= '9')
            {
// Baris 107: Menambahkan digit ke nilai angka.
                angka = angka * 10 + (teks[i] - '0');
            }
            else
            {
// Baris 111: Menandai masukan yang mengandung karakter selain digit sebagai tidak valid.
                valid = 0;
            }
        }

// Baris 115: Memeriksa validitas masukan dan batas angka.
        if (valid == 1 && angka >= minimum && angka <= maksimum)
// Baris 116: Mengembalikan angka yang sudah lolos validasi.
            return angka;

// Baris 118: Menampilkan pesan kesalahan beserta rentang angka yang diterima.
        printf("Input salah. Masukkan angka %d sampai %d: ", minimum, maksimum);
    }
}

// Baris 87: Membaca harga berupa digit dan titik, mengubahnya menjadi angka, lalu menolak masukan tidak valid.
int inputHarga() {
// Baris 88: Mendeklarasikan `teks` untuk teks masukan sebelum dikonversi.
    char teks[40];
// Baris 89: Mendeklarasikan `harga` untuk nilai harga hasil konversi.
    int harga;
// Baris 90: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 91: Mendeklarasikan `valid` untuk penanda apakah masukan memenuhi format.
    int valid;

// Baris 93: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 94: Membaca masukan berformat `%39s` dan menyimpannya ke `teks`.
        scanf("%39s", teks);
// Baris 95: Memperbarui `harga` (nilai harga hasil konversi) sesuai nilai atau hasil perhitungan di baris ini.
        harga = 0;
// Baris 96: Memperbarui `valid` (penanda apakah masukan memenuhi format) sesuai nilai atau hasil perhitungan di baris ini.
        valid = 1;

// Baris 98: Mengulang proses dengan penghitung perulangan `i = 0; teks[i] != '\0'; i++`.
        for (i = 0; teks[i] != '\0'; i++) {
// Baris 99: Memeriksa kondisi `teks[i] >= '0' && teks[i] <= '9'` sebelum menjalankan cabang berikutnya.
            if (teks[i] >= '0' && teks[i] <= '9') {
// Baris 100: Memperbarui `harga` (nilai harga hasil konversi) sesuai nilai atau hasil perhitungan di baris ini.
                harga = harga * 10 + (teks[i] - '0');
// Baris 101: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `teks[i] != '.'`.
            } else if (teks[i] != '.') {
// Baris 102: Memperbarui `valid` (penanda apakah masukan memenuhi format) sesuai nilai atau hasil perhitungan di baris ini.
                valid = 0;
// Baris 103: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 104: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 106: Memeriksa kondisi `valid == 1 && harga > 0` sebelum menjalankan cabang berikutnya.
        if (valid == 1 && harga > 0) {
// Baris 107: Mengembalikan nilai atau hasil `harga` kepada pemanggil fungsi.
            return harga;
// Baris 108: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 110: Menampilkan teks `Harga tidak valid. Masukkan angka: Rp` pada layar.
        printf("Harga tidak valid. Masukkan angka: Rp");
// Baris 111: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 112: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 114: Mengubah angka menjadi teks dengan pemisah ribuan titik untuk tampilan rupiah.
void formatRupiah(int angka, char hasil[40]) {
// Baris 115: Mendeklarasikan `sementara` untuk buffer angka sebelum pemformatan.
    char sementara[40];
// Baris 116: Mendeklarasikan `dibalik` untuk buffer angka yang disusun dari digit terakhir.
    char dibalik[40];
// Baris 117: Mendeklarasikan `panjang` untuk jumlah karakter angka.
    int panjang;
// Baris 118: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 119: Mendeklarasikan `j` untuk indeks kedua atau posisi karakter.
    int j = 0;
// Baris 120: Mendeklarasikan `hitung` untuk penghitung digit atau jumlah data yang telah diproses.
    int hitung = 0;

// Baris 122: Memeriksa kondisi `angka == 0` sebelum menjalankan cabang berikutnya.
    if (angka == 0) {
// Baris 123: Menyalin isi `"0"` ke buffer `hasil`.
        strcpy(hasil, "0");
// Baris 124: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 125: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 127: Mencetak informasi atau hasil proses ke layar.
    sprintf(sementara, "%d", angka);
// Baris 128: Memperbarui `panjang` (jumlah karakter angka) sesuai nilai atau hasil perhitungan di baris ini.
    panjang = (int)strlen(sementara);

// Baris 130: Mengulang proses dengan penghitung perulangan `i = panjang - 1; i >= 0; i--`.
    for (i = panjang - 1; i >= 0; i--) {
// Baris 131: Menambah satu pada `dibalik`, yaitu buffer angka yang disusun dari digit terakhir.
        dibalik[j++] = sementara[i];
// Baris 132: Menambah satu pada `hitung`, yaitu penghitung digit atau jumlah data yang telah diproses.
        hitung++;
// Baris 133: Memeriksa kondisi `hitung == 3 && i != 0` sebelum menjalankan cabang berikutnya.
        if (hitung == 3 && i != 0) {
// Baris 134: Menambah satu pada `dibalik`, yaitu buffer angka yang disusun dari digit terakhir.
            dibalik[j++] = '.';
// Baris 135: Memperbarui `hitung` (penghitung digit atau jumlah data yang telah diproses) sesuai nilai atau hasil perhitungan di baris ini.
            hitung = 0;
// Baris 136: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 137: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 139: Memperbarui `dibalik` (buffer angka yang disusun dari digit terakhir) sesuai nilai atau hasil perhitungan di baris ini.
    dibalik[j] = '\0';
// Baris 140: Mengulang proses dengan penghitung perulangan `i = 0; i < j; i++`.
    for (i = 0; i < j; i++) {
// Baris 141: Memperbarui `hasil` (buffer teks hasil pemformatan) sesuai nilai atau hasil perhitungan di baris ini.
        hasil[i] = dibalik[j - i - 1];
// Baris 142: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 143: Memperbarui `hasil` (buffer teks hasil pemformatan) sesuai nilai atau hasil perhitungan di baris ini.
    hasil[j] = '\0';
// Baris 144: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 146: Menampilkan angka harga dengan awalan Rp.
void tampilHarga(int harga) {
// Baris 147: Mendeklarasikan `hasil` untuk buffer teks hasil pemformatan.
    char hasil[40];
// Baris 148: Mengulang proses dengan penghitung perulangan `harga, hasil`.
    formatRupiah(harga, hasil);
// Baris 149: Menampilkan teks atau data terformat kepada pengguna.
    printf("Rp%s", hasil);
// Baris 150: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 152: Mencetak nama kategori menu sesuai kode jenis dan lebar kolom yang diminta.
void tampilJenisMenu(int jenis, int lebar) {
// Baris 153: Memeriksa kondisi `jenis == 1) printf("%-*s", lebar, "Makanan"` sebelum menjalankan cabang berikutnya.
    if (jenis == 1) printf("%-*s", lebar, "Makanan");
// Baris 154: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
    else if (jenis == 2) printf("%-*s", lebar, "Minuman");
// Baris 155: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
    else printf("%-*s", lebar, "Cemilan");
// Baris 156: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 158: Mencetak nama jenis pesanan sesuai kode dan lebar kolom.
void tampilJenisPesanan(int jenis, int lebar) {
// Baris 159: Memeriksa kondisi `jenis == 1) printf("%-*s", lebar, "Makan di tempat"` sebelum menjalankan cabang berikutnya.
    if (jenis == 1) printf("%-*s", lebar, "Makan di tempat");
// Baris 160: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
    else printf("%-*s", lebar, "Dibawa pulang");
// Baris 161: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 163: Mencetak nama metode pembayaran berdasarkan kode metode.
void tampilMetode(int metode) {
// Baris 164: Memeriksa kondisi `metode == 1) printf("Tunai"` sebelum menjalankan cabang berikutnya.
    if (metode == 1) printf("Tunai");
// Baris 165: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
    else printf("Transfer DANA");
// Baris 166: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 168: Mencari indeks menu ke-n dalam kategori yang dipilih, atau mengembalikan -1 jika tidak ditemukan.
int indeksMenu(int jenis, int nomor) {
// Baris 169: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 170: Mendeklarasikan `hitung` untuk penghitung digit atau jumlah data yang telah diproses.
    int hitung = 0;

// Baris 172: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahMenu; i++`.
    for (i = 0; i < jumlahMenu; i++) {
// Baris 173: Memeriksa kondisi `jenisMenu[i] == jenis` sebelum menjalankan cabang berikutnya.
        if (jenisMenu[i] == jenis) {
// Baris 174: Menambah satu pada `hitung`, yaitu penghitung digit atau jumlah data yang telah diproses.
            hitung++;
// Baris 175: Memeriksa kondisi `hitung == nomor` sebelum menjalankan cabang berikutnya.
            if (hitung == nomor) return i;
// Baris 176: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 177: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 179: Mengembalikan nilai atau hasil `-1` kepada pemanggil fungsi.
    return -1;
// Baris 180: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 182: Mengisi harga, kategori, dan status tersedia untuk satu menu awal.
void tambahMenuAwal(int posisi, int harga, int jenis) {
// Baris 183: Memperbarui `hargaMenu` (menyimpan harga setiap menu) sesuai nilai atau hasil perhitungan di baris ini.
    hargaMenu[posisi] = harga;
// Baris 184: Memperbarui `jenisMenu` (menyimpan kategori setiap menu) sesuai nilai atau hasil perhitungan di baris ini.
    jenisMenu[posisi] = jenis;
// Baris 185: Memperbarui `statusMenu` (menandai apakah menu tersedia atau habis) sesuai nilai atau hasil perhitungan di baris ini.
    statusMenu[posisi] = 1;
// Baris 186: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 188: Mengisi akun admin, data harga dan kategori menu, serta kode diskon bawaan.
void dataAwal() {
// Baris 189: Menyalin isi `"admin"` ke buffer `namaPengguna[0]`.
    strcpy(namaPengguna[0], "admin");
// Baris 190: Menyalin isi `"admin123"` ke buffer `kataSandi[0]`.
    strcpy(kataSandi[0], "admin123");
// Baris 191: Memperbarui `statusAdmin` (menandai akun yang memiliki hak admin) sesuai nilai atau hasil perhitungan di baris ini.
    statusAdmin[0] = 1;
// Baris 192: Memperbarui `salahLogin` (menghitung jumlah percobaan password yang salah) sesuai nilai atau hasil perhitungan di baris ini.
    salahLogin[0] = 0;
// Baris 193: Memperbarui `statusBan` (menandai akun yang sedang diblokir) sesuai nilai atau hasil perhitungan di baris ini.
    statusBan[0] = 0;
// Baris 194: Memperbarui `jumlahPengguna` (menyimpan jumlah akun yang terdaftar) sesuai nilai atau hasil perhitungan di baris ini.
    jumlahPengguna = 1;

// Baris 196: Mengatur menu indeks 0 dengan harga 25000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(0, 25000, 1);
// Baris 197: Mengatur menu indeks 1 dengan harga 22000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(1, 22000, 1);
// Baris 198: Mengatur menu indeks 2 dengan harga 18000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(2, 18000, 1);
// Baris 199: Mengatur menu indeks 3 dengan harga 20000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(3, 20000, 1);
// Baris 200: Mengatur menu indeks 4 dengan harga 28000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(4, 28000, 1);
// Baris 201: Mengatur menu indeks 5 dengan harga 25000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(5, 25000, 1);
// Baris 202: Mengatur menu indeks 6 dengan harga 20000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(6, 20000, 1);
// Baris 203: Mengatur menu indeks 7 dengan harga 18000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(7, 18000, 1);
// Baris 204: Mengatur menu indeks 8 dengan harga 22000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(8, 22000, 1);
// Baris 205: Mengatur menu indeks 9 dengan harga 30000 pada kategori makanan, lalu menandainya tersedia.
    tambahMenuAwal(9, 30000, 1);
// Baris 206: Mengatur menu indeks 10 dengan harga 5000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(10, 5000, 2);
// Baris 207: Mengatur menu indeks 11 dengan harga 5000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(11, 5000, 2);
// Baris 208: Mengatur menu indeks 12 dengan harga 10000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(12, 10000, 2);
// Baris 209: Mengatur menu indeks 13 dengan harga 15000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(13, 15000, 2);
// Baris 210: Mengatur menu indeks 14 dengan harga 15000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(14, 15000, 2);
// Baris 211: Mengatur menu indeks 15 dengan harga 8000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(15, 8000, 2);
// Baris 212: Mengatur menu indeks 16 dengan harga 12000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(16, 12000, 2);
// Baris 213: Mengatur menu indeks 17 dengan harga 16000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(17, 16000, 2);
// Baris 214: Mengatur menu indeks 18 dengan harga 4000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(18, 4000, 2);
// Baris 215: Mengatur menu indeks 19 dengan harga 9000 pada kategori minuman, lalu menandainya tersedia.
    tambahMenuAwal(19, 9000, 2);
// Baris 216: Mengatur menu indeks 20 dengan harga 15000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(20, 15000, 3);
// Baris 217: Mengatur menu indeks 21 dengan harga 12000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(21, 12000, 3);
// Baris 218: Mengatur menu indeks 22 dengan harga 10000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(22, 10000, 3);
// Baris 219: Mengatur menu indeks 23 dengan harga 10000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(23, 10000, 3);
// Baris 220: Mengatur menu indeks 24 dengan harga 10000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(24, 10000, 3);
// Baris 221: Mengatur menu indeks 25 dengan harga 12000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(25, 12000, 3);
// Baris 222: Mengatur menu indeks 26 dengan harga 15000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(26, 15000, 3);
// Baris 223: Mengatur menu indeks 27 dengan harga 13000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(27, 13000, 3);
// Baris 224: Mengatur menu indeks 28 dengan harga 14000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(28, 14000, 3);
// Baris 225: Mengatur menu indeks 29 dengan harga 18000 pada kategori cemilan, lalu menandainya tersedia.
    tambahMenuAwal(29, 18000, 3);
// Baris 226: Memperbarui `jumlahMenu` (menyimpan jumlah menu yang aktif dalam data) sesuai nilai atau hasil perhitungan di baris ini.
    jumlahMenu = 30;

// Baris 228: Menyalin isi `"HEMAT10"` ke buffer `kodeDiskon[0]`.
    strcpy(kodeDiskon[0], "HEMAT10");
// Baris 229: Memperbarui `persenDiskon` (menyimpan persentase diskon) sesuai nilai atau hasil perhitungan di baris ini.
    persenDiskon[0] = 10;
// Baris 230: Memperbarui `batasDiskon` (menyimpan batas pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
    batasDiskon[0] = 20;
// Baris 231: Memperbarui `terpakaiDiskon` (menghitung pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
    terpakaiDiskon[0] = 0;
// Baris 232: Memperbarui `aktifDiskon` (menandai apakah kode diskon aktif) sesuai nilai atau hasil perhitungan di baris ini.
    aktifDiskon[0] = 1;

// Baris 234: Menyalin isi `"MAKAN20"` ke buffer `kodeDiskon[1]`.
    strcpy(kodeDiskon[1], "MAKAN20");
// Baris 235: Memperbarui `persenDiskon` (menyimpan persentase diskon) sesuai nilai atau hasil perhitungan di baris ini.
    persenDiskon[1] = 20;
// Baris 236: Memperbarui `batasDiskon` (menyimpan batas pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
    batasDiskon[1] = 10;
// Baris 237: Memperbarui `terpakaiDiskon` (menghitung pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
    terpakaiDiskon[1] = 0;
// Baris 238: Memperbarui `aktifDiskon` (menandai apakah kode diskon aktif) sesuai nilai atau hasil perhitungan di baris ini.
    aktifDiskon[1] = 1;
// Baris 239: Memperbarui `jumlahDiskon` (menyimpan jumlah kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
    jumlahDiskon = 2;
// Baris 240: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 242: Mencari indeks pengguna berdasarkan nama dalam buffer pencarian global.
int cariPengguna() {
// Baris 243: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 244: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahPengguna; i++`.
    for (i = 0; i < jumlahPengguna; i++) {
// Baris 245: Memeriksa kondisi `strcmp(namaPengguna[i], namaPencarian) == 0` sebelum menjalankan cabang berikutnya.
        if (strcmp(namaPengguna[i], namaPencarian) == 0) return i;
// Baris 246: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 247: Mengembalikan nilai atau hasil `-1` kepada pemanggil fungsi.
    return -1;
// Baris 248: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 250: Menampilkan representasi bintang untuk nilai rating berskala 1 sampai 50.
void tampilBintang(int rating) {
// Baris 251: Mendeklarasikan `penuh` untuk jumlah bintang penuh pada rating.
    int penuh;
// Baris 252: Mendeklarasikan `sisa` untuk bagian rating yang menentukan simbol tambahan.
    int sisa;
// Baris 253: Mendeklarasikan `i` untuk indeks perulangan.
    int i;

// Baris 255: Memperbarui `penuh` (jumlah bintang penuh pada rating) sesuai nilai atau hasil perhitungan di baris ini.
    penuh = rating / 10;
// Baris 256: Memperbarui `sisa` (bagian rating yang menentukan simbol tambahan) sesuai nilai atau hasil perhitungan di baris ini.
    sisa = rating % 10;

// Baris 258: Memeriksa kondisi `sisa >= 8` sebelum menjalankan cabang berikutnya.
    if (sisa >= 8) {
// Baris 259: Menambah satu pada `penuh`, yaitu jumlah bintang penuh pada rating.
        penuh++;
// Baris 260: Memperbarui `sisa` (bagian rating yang menentukan simbol tambahan) sesuai nilai atau hasil perhitungan di baris ini.
        sisa = 0;
// Baris 261: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 263: Mengulang proses dengan penghitung perulangan `i = 0; i < penuh && i < 5; i++`.
    for (i = 0; i < penuh && i < 5; i++) {
// Baris 264: Menampilkan teks `*` pada layar.
        printf("*");
// Baris 265: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 267: Memeriksa kondisi `sisa >= 5 && penuh < 5` sebelum menjalankan cabang berikutnya.
    if (sisa >= 5 && penuh < 5) {
// Baris 268: Menampilkan teks `+` pada layar.
        printf("+");
// Baris 269: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 270: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}


// Baris 273: Membaca rating 1.0 sampai 5.0 dan menyimpannya sebagai bilangan bulat berskala sepuluh.
int inputRating() {
// Baris 274: Mendeklarasikan `teks` untuk teks masukan sebelum dikonversi.
    char teks[20];
// Baris 275: Mendeklarasikan `nilai` untuk variabel lokal untuk menyimpan data proses.
    int nilai = 0;
// Baris 276: Mendeklarasikan `angkaSetelahTitik` untuk jumlah digit yang dibaca setelah titik desimal.
    int angkaSetelahTitik = 0;
// Baris 277: Mendeklarasikan `adaTitik` untuk penanda apakah masukan rating mengandung titik desimal.
    int adaTitik = 0;
// Baris 278: Mendeklarasikan `valid` untuk penanda apakah masukan memenuhi format.
    int valid = 1;
// Baris 279: Mendeklarasikan `i` untuk indeks perulangan.
    int i;

// Baris 281: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 282: Membaca masukan berformat `%19s` dan menyimpannya ke `teks`.
        scanf("%19s", teks);
// Baris 283: Memperbarui `nilai` (nilai yang dipakai dalam proses) sesuai nilai atau hasil perhitungan di baris ini.
        nilai = 0;
// Baris 284: Memperbarui `angkaSetelahTitik` (jumlah digit yang dibaca setelah titik desimal) sesuai nilai atau hasil perhitungan di baris ini.
        angkaSetelahTitik = 0;
// Baris 285: Memperbarui `adaTitik` (penanda apakah masukan rating mengandung titik desimal) sesuai nilai atau hasil perhitungan di baris ini.
        adaTitik = 0;
// Baris 286: Memperbarui `valid` (penanda apakah masukan memenuhi format) sesuai nilai atau hasil perhitungan di baris ini.
        valid = 1;

// Baris 288: Mengulang proses dengan penghitung perulangan `i = 0; teks[i] != '\0'; i++`.
        for (i = 0; teks[i] != '\0'; i++) {
// Baris 289: Memeriksa kondisi `teks[i] >= '0' && teks[i] <= '9'` sebelum menjalankan cabang berikutnya.
            if (teks[i] >= '0' && teks[i] <= '9') {
// Baris 290: Memeriksa kondisi `adaTitik == 0` sebelum menjalankan cabang berikutnya.
                if (adaTitik == 0) {
// Baris 291: Memperbarui `nilai` (nilai yang dipakai dalam proses) sesuai nilai atau hasil perhitungan di baris ini.
                    nilai = nilai * 10 + (teks[i] - '0');
// Baris 292: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
                } else {
// Baris 293: Memeriksa kondisi `angkaSetelahTitik == 0` sebelum menjalankan cabang berikutnya.
                    if (angkaSetelahTitik == 0) {
// Baris 294: Memeriksa kondisi `teks[i] >= '0' && teks[i] <= '9'` sebelum menjalankan cabang berikutnya.
                        if (teks[i] >= '0' && teks[i] <= '9') {
// Baris 295: Memperbarui `nilai` (nilai yang dipakai dalam proses) sesuai nilai atau hasil perhitungan di baris ini.
                            nilai = nilai * 10 + (teks[i] - '0');
// Baris 296: Memperbarui `angkaSetelahTitik` (jumlah digit yang dibaca setelah titik desimal) sesuai nilai atau hasil perhitungan di baris ini.
                            angkaSetelahTitik = 1;
// Baris 297: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
                        }
// Baris 298: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
                    } else {
// Baris 299: Memperbarui `valid` (penanda apakah masukan memenuhi format) sesuai nilai atau hasil perhitungan di baris ini.
                        valid = 0;
// Baris 300: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
                    }
// Baris 301: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
                }
// Baris 302: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `teks[i] == '.' && adaTitik == 0`.
            } else if (teks[i] == '.' && adaTitik == 0) {
// Baris 303: Memperbarui `adaTitik` (penanda apakah masukan rating mengandung titik desimal) sesuai nilai atau hasil perhitungan di baris ini.
                adaTitik = 1;
// Baris 304: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
            } else {
// Baris 305: Memperbarui `valid` (penanda apakah masukan memenuhi format) sesuai nilai atau hasil perhitungan di baris ini.
                valid = 0;
// Baris 306: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 307: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 309: Memeriksa kondisi `valid == 1` sebelum menjalankan cabang berikutnya.
        if (valid == 1) {
// Baris 310: Memeriksa kondisi `adaTitik == 0` sebelum menjalankan cabang berikutnya.
            if (adaTitik == 0) {
// Baris 311: Memperbarui `nilai` (nilai yang dipakai dalam proses) sesuai nilai atau hasil perhitungan di baris ini.
                nilai = nilai * 10;
// Baris 312: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 313: Memeriksa kondisi `nilai >= 10 && nilai <= 50` sebelum menjalankan cabang berikutnya.
            if (nilai >= 10 && nilai <= 50) {
// Baris 314: Mengembalikan nilai atau hasil `nilai` kepada pemanggil fungsi.
                return nilai;
// Baris 315: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 316: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 318: Menampilkan teks `Rating tidak valid. Masukkan rating 1.0 sampai 5.0: ` pada layar.
        printf("Rating tidak valid. Masukkan rating 1.0 sampai 5.0: ");
// Baris 319: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 320: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 322: Menampilkan halaman awal dan rating rata-rata, lalu mengembalikan pilihan pengguna.
int halamanUtama() {
// Baris 323: Mendeklarasikan `totalRating` untuk akumulasi seluruh rating.
    int totalRating = 0;
// Baris 324: Mendeklarasikan `rataRating` untuk nilai rata-rata rating restoran.
    float rataRating = 0;
// Baris 325: Mendeklarasikan `i` untuk indeks perulangan.
    int i;

// Baris 327: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 328: Menampilkan teks `                 RESTORAN NUSANTARA ` pada layar.
    printf("                 RESTORAN NUSANTARA\n");
// Baris 329: Menampilkan teks `               Sistem Pemesanan Makanan ` pada layar.
    printf("               Sistem Pemesanan Makanan\n");
// Baris 330: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 332: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahRating; i++`.
    for (i = 0; i < jumlahRating; i++) {
// Baris 333: Memperbarui `totalRating` (akumulasi seluruh rating) sesuai nilai atau hasil perhitungan di baris ini.
        totalRating = totalRating + nilaiRating[i];
// Baris 334: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 336: Memeriksa kondisi `jumlahRating > 0` sebelum menjalankan cabang berikutnya.
    if (jumlahRating > 0) {
// Baris 337: Memperbarui `rataRating` (nilai rata-rata rating restoran) sesuai nilai atau hasil perhitungan di baris ini.
        rataRating = (float)totalRating / jumlahRating / 10;
// Baris 338: Menampilkan teks `Rating restoran : %.1f/5 (` pada layar.
        printf("Rating restoran : %.1f/5 (", rataRating);
// Baris 339: Memanggil fungsi untuk mencetak simbol rating yang sesuai dengan nilai yang diberikan.
        tampilBintang((int)(rataRating * 10 + 0.5));
// Baris 340: Menampilkan teks atau data terformat kepada pengguna.
        printf(") dari %d penilaian\n", jumlahRating);
// Baris 341: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
    } else {
// Baris 342: Menampilkan teks `Rating restoran : Belum ada penilaian ` pada layar.
        printf("Rating restoran : Belum ada penilaian\n");
// Baris 343: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 345: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 346: Menampilkan teks `1. Login ` pada layar.
    printf("1. Login\n");
// Baris 347: Menampilkan teks `2. Register ` pada layar.
    printf("2. Register\n");
// Baris 348: Menampilkan teks `0. Keluar ` pada layar.
    printf("0. Keluar\n");
// Baris 349: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 350: Menampilkan prompt yang meminta pilihan pada halaman utama.
    printf("Pilih menu: ");

// Baris 352: Mengembalikan nilai atau hasil `inputAngka(0, 2)` kepada pemanggil fungsi.
    return inputAngka(0, 2);
// Baris 353: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 355: Memeriksa username, status blokir, dan password sebelum menetapkan sesi pengguna.
int login() {
// Baris 356: Mendeklarasikan `nama` untuk username yang sedang diproses.
    char nama[20];
// Baris 357: Mendeklarasikan `sandi` untuk password yang sedang diproses.
    char sandi[20];
// Baris 358: Mendeklarasikan `indeks` untuk posisi data yang ditemukan atau sedang diproses.
    int indeks;

// Baris 360: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 361: Menampilkan teks `|                              LOGIN                               | ` pada layar.
    printf("|                              LOGIN                               |\n");
// Baris 362: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 363: Menampilkan prompt yang meminta username untuk login.
    printf("Username (0 untuk kembali): ");
// Baris 364: Membaca masukan berformat `%19s` dan menyimpannya ke `nama`.
    scanf("%19s", nama);

// Baris 366: Memeriksa kondisi `strcmp(nama, "0") == 0` sebelum menjalankan cabang berikutnya.
    if (strcmp(nama, "0") == 0) return 0;

// Baris 368: Menyalin isi `nama` ke buffer `namaPencarian`.
    strcpy(namaPencarian, nama);
// Baris 369: Memperbarui `indeks` (posisi data yang ditemukan atau sedang diproses) sesuai nilai atau hasil perhitungan di baris ini.
    indeks = cariPengguna();
// Baris 370: Memeriksa kondisi `indeks == -1` sebelum menjalankan cabang berikutnya.
    if (indeks == -1) {
// Baris 371: Menampilkan teks `Username tidak ditemukan. ` pada layar.
        printf("Username tidak ditemukan.\n");
// Baris 372: Mengembalikan nilai atau hasil `0` kepada pemanggil fungsi.
        return 0;
// Baris 373: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 375: Memeriksa kondisi `statusBan[indeks]` sebelum menjalankan cabang berikutnya.
    if (statusBan[indeks]) {
// Baris 376: Menampilkan teks `Akun sedang diblokir. Hubungi admin untuk unban. ` pada layar.
        printf("Akun sedang diblokir. Hubungi admin untuk unban.\n");
// Baris 377: Mengembalikan nilai atau hasil `0` kepada pemanggil fungsi.
        return 0;
// Baris 378: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 380: Menampilkan prompt yang meminta password akun.
    printf("Password: ");
// Baris 381: Membaca masukan berformat `%19s` dan menyimpannya ke `sandi`.
    scanf("%19s", sandi);

// Baris 383: Memeriksa kondisi `strcmp(sandi, kataSandi[indeks]) == 0` sebelum menjalankan cabang berikutnya.
    if (strcmp(sandi, kataSandi[indeks]) == 0) {
// Baris 384: Memperbarui `salahLogin` (menghitung jumlah percobaan password yang salah) sesuai nilai atau hasil perhitungan di baris ini.
        salahLogin[indeks] = 0;
// Baris 385: Memperbarui `penggunaLogin` (menyimpan indeks akun yang sedang login) sesuai nilai atau hasil perhitungan di baris ini.
        penggunaLogin = indeks;
// Baris 386: Menampilkan teks atau data terformat kepada pengguna.
        printf("Login berhasil. Selamat datang, %s!\n", namaPengguna[indeks]);
// Baris 387: Mengembalikan nilai atau hasil `1` kepada pemanggil fungsi.
        return 1;
// Baris 388: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 390: Menambah satu pada `salahLogin`, yaitu menghitung jumlah percobaan password yang salah.
    salahLogin[indeks]++;
// Baris 391: Memeriksa kondisi `salahLogin[indeks] >= 3` sebelum menjalankan cabang berikutnya.
    if (salahLogin[indeks] >= 3) {
// Baris 392: Memperbarui `statusBan` (menandai akun yang sedang diblokir) sesuai nilai atau hasil perhitungan di baris ini.
        statusBan[indeks] = 1;
// Baris 393: Menampilkan teks `Password salah 3 kali. Akun otomatis diblokir. ` pada layar.
        printf("Password salah 3 kali. Akun otomatis diblokir.\n");
// Baris 394: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
    } else {
// Baris 395: Menampilkan teks atau data terformat kepada pengguna.
        printf("Password salah. Percobaan %d dari 3.\n", salahLogin[indeks]);
// Baris 396: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 397: Mengembalikan nilai atau hasil `0` kepada pemanggil fungsi.
    return 0;
// Baris 398: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 400: Mendaftarkan akun pengguna baru setelah memastikan kapasitas dan username tersedia.
void registerUser() {
// Baris 401: Mendeklarasikan `nama` untuk username yang sedang diproses.
    char nama[20];
// Baris 402: Mendeklarasikan `sandi` untuk password yang sedang diproses.
    char sandi[20];

// Baris 404: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 405: Menampilkan teks `|                             REGISTER                             | ` pada layar.
    printf("|                             REGISTER                             |\n");
// Baris 406: Mencetak garis pemisah halaman.
    garisHalaman();

// Baris 408: Memeriksa kondisi `jumlahPengguna >= MAKS_USER` sebelum menjalankan cabang berikutnya.
    if (jumlahPengguna >= MAKS_USER) {
// Baris 409: Menampilkan teks `Data pengguna sudah penuh. ` pada layar.
        printf("Data pengguna sudah penuh.\n");
// Baris 410: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 411: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 413: Menampilkan prompt yang meminta username untuk akun baru.
    printf("Username baru: ");
// Baris 414: Membaca masukan berformat `%19s` dan menyimpannya ke `nama`.
    scanf("%19s", nama);
// Baris 415: Menyalin isi `nama` ke buffer `namaPencarian`.
    strcpy(namaPencarian, nama);
// Baris 416: Mengulang blok selama kondisi `cariPengguna() != -1` masih benar.
    while (cariPengguna() != -1) {
// Baris 417: Menampilkan teks `Username sudah digunakan. Masukkan yang lain: ` pada layar.
        printf("Username sudah digunakan. Masukkan yang lain: ");
// Baris 418: Membaca masukan berformat `%19s` dan menyimpannya ke `nama`.
        scanf("%19s", nama);
// Baris 419: Menyalin isi `nama` ke buffer `namaPencarian`.
        strcpy(namaPencarian, nama);
// Baris 420: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 422: Menampilkan prompt yang meminta password untuk akun baru.
    printf("Password baru: ");
// Baris 423: Membaca masukan berformat `%19s` dan menyimpannya ke `sandi`.
    scanf("%19s", sandi);

// Baris 425: Menyalin isi `nama` ke buffer `namaPengguna[jumlahPengguna]`.
    strcpy(namaPengguna[jumlahPengguna], nama);
// Baris 426: Menyalin isi `sandi` ke buffer `kataSandi[jumlahPengguna]`.
    strcpy(kataSandi[jumlahPengguna], sandi);
// Baris 427: Memperbarui `statusAdmin` (menandai akun yang memiliki hak admin) sesuai nilai atau hasil perhitungan di baris ini.
    statusAdmin[jumlahPengguna] = 0;
// Baris 428: Memperbarui `salahLogin` (menghitung jumlah percobaan password yang salah) sesuai nilai atau hasil perhitungan di baris ini.
    salahLogin[jumlahPengguna] = 0;
// Baris 429: Memperbarui `statusBan` (menandai akun yang sedang diblokir) sesuai nilai atau hasil perhitungan di baris ini.
    statusBan[jumlahPengguna] = 0;
// Baris 430: Menambah satu pada `jumlahPengguna`, yaitu menyimpan jumlah akun yang terdaftar.
    jumlahPengguna++;

// Baris 432: Menampilkan teks `Register berhasil. Silakan login. ` pada layar.
    printf("Register berhasil. Silakan login.\n");
// Baris 433: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 435: Menampilkan daftar menu dalam satu kategori beserta harga dan statusnya.
void tampilSatuJenisMenu(int jenis, int modePesan) {
// Baris 436: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 437: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor = 0;
// Baris 438: Mendeklarasikan `harga` untuk nilai harga hasil konversi.
    char harga[40];

// Baris 440: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 441: Mencetak nama kategori menu berdasarkan kode jenis.
    tampilJenisMenu(jenis, 0);
// Baris 442: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 443: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 444: Menampilkan teks `%-3s %-24s %-12s %-10s ` pada layar.
    printf("%-3s %-24s %-12s %-10s\n", "ID", "Nama", "Harga", "Status");
// Baris 445: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 447: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahMenu; i++`.
    for (i = 0; i < jumlahMenu; i++) {
// Baris 448: Memeriksa kondisi `jenisMenu[i] == jenis` sebelum menjalankan cabang berikutnya.
        if (jenisMenu[i] == jenis) {
// Baris 449: Menambah satu pada `nomor`, yaitu nomor pilihan atau urutan item.
            nomor++;
// Baris 450: Mengulang proses dengan penghitung perulangan `hargaMenu[i], harga`.
            formatRupiah(hargaMenu[i], harga);
// Baris 451: Menampilkan teks `%-3d %-24s Rp%-9s ` pada layar.
            printf("%-3d %-24s Rp%-9s ", nomor, namaMenu[i], harga);
// Baris 452: Memeriksa kondisi `statusMenu[i] == 1` sebelum menjalankan cabang berikutnya.
            if (statusMenu[i] == 1) {
// Baris 453: Menampilkan teks `Tersedia ` pada layar.
                printf("Tersedia\n");
// Baris 454: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
            } else {
// Baris 455: Menampilkan teks `Habis ` pada layar.
                printf("Habis\n");
// Baris 456: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 457: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 458: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 460: Memeriksa kondisi `modePesan == 0` sebelum menjalankan cabang berikutnya.
    if (modePesan == 0) {
// Baris 461: Mencetak garis pemisah bagian.
        garisBiasa();
// Baris 462: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 463: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 465: Menampilkan seluruh kategori menu.
void tampilSemuaMenu() {
// Baris 466: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 467: Menampilkan teks `|                           DAFTAR MENU                            | ` pada layar.
    printf("|                           DAFTAR MENU                            |\n");
// Baris 468: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 469: Menampilkan daftar menu untuk kategori yang disebutkan; argumen kedua memilih mode tampilan.
    tampilSatuJenisMenu(1, 0);
// Baris 470: Menampilkan daftar menu untuk kategori yang disebutkan; argumen kedua memilih mode tampilan.
    tampilSatuJenisMenu(2, 0);
// Baris 471: Menampilkan daftar menu untuk kategori yang disebutkan; argumen kedua memilih mode tampilan.
    tampilSatuJenisMenu(3, 0);
// Baris 472: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 473: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 475: Meminta pengguna memilih makan di tempat atau dibawa pulang.
void pilihJenisPesanan() {
// Baris 476: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 477: Menampilkan teks `|                         JENIS PESANAN                            | ` pada layar.
    printf("|                         JENIS PESANAN                            |\n");
// Baris 478: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 479: Menampilkan teks `1. Makan di tempat ` pada layar.
    printf("1. Makan di tempat\n");
// Baris 480: Menampilkan teks `2. Dibawa pulang ` pada layar.
    printf("2. Dibawa pulang\n");
// Baris 481: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 482: Menampilkan teks `Pilih jenis pesanan: ` pada layar.
    printf("Pilih jenis pesanan: ");
// Baris 483: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    jenisPesanan = inputAngka(1, 2);
// Baris 484: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 486: Meminta pilihan menu dan jumlahnya, lalu menambahkannya ke keranjang.
void tambahMenuKeKeranjang(int jenis) {
// Baris 487: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor;
// Baris 488: Mendeklarasikan `jumlah` untuk jumlah item yang diminta atau dibatalkan.
    int jumlah;
// Baris 489: Mendeklarasikan `indeks` untuk posisi data yang ditemukan atau sedang diproses.
    int indeks;
// Baris 490: Mendeklarasikan `i` untuk indeks perulangan.
    int i;

// Baris 492: Menampilkan daftar menu untuk kategori yang disebutkan; argumen kedua memilih mode tampilan.
    tampilSatuJenisMenu(jenis, 1);
// Baris 493: Menampilkan teks ` Masukkan ID ` pada layar.
    printf("\nMasukkan ID ");
// Baris 494: Mencetak nama kategori menu berdasarkan kode jenis.
    tampilJenisMenu(jenis, 0);
// Baris 495: Menampilkan teks ` (0 = lanjut): ` pada layar.
    printf(" (0 = lanjut): ");

// Baris 497: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 498: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        nomor = inputAngka(0, 10);
// Baris 499: Memeriksa kondisi `nomor == 0` sebelum menjalankan cabang berikutnya.
        if (nomor == 0) return;

// Baris 501: Memperbarui `indeks` (posisi data yang ditemukan atau sedang diproses) sesuai nilai atau hasil perhitungan di baris ini.
        indeks = indeksMenu(jenis, nomor);
// Baris 502: Memeriksa kondisi `indeks == -1` sebelum menjalankan cabang berikutnya.
        if (indeks == -1) {
// Baris 503: Menampilkan teks `ID menu tidak ditemukan. Pilih 1-10 atau 0: ` pada layar.
            printf("ID menu tidak ditemukan. Pilih 1-10 atau 0: ");
// Baris 504: Melewati sisa isi perulangan saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
// Baris 505: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 507: Memeriksa kondisi `!statusMenu[indeks]` sebelum menjalankan cabang berikutnya.
        if (!statusMenu[indeks]) {
// Baris 508: Menampilkan teks `Menu tersebut sedang habis. Pilih menu lain: ` pada layar.
            printf("Menu tersebut sedang habis. Pilih menu lain: ");
// Baris 509: Melewati sisa isi perulangan saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
// Baris 510: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 512: Menampilkan teks atau data terformat kepada pengguna.
        printf("Jumlah %s: ", namaMenu[indeks]);
// Baris 513: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        jumlah = inputAngka(1, 99);

// Baris 515: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahKeranjang; i++`.
        for (i = 0; i < jumlahKeranjang; i++) {
// Baris 516: Memeriksa kondisi `keranjangMenu[i] == indeks` sebelum menjalankan cabang berikutnya.
            if (keranjangMenu[i] == indeks) break;
// Baris 517: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 519: Memeriksa kondisi `i < jumlahKeranjang` sebelum menjalankan cabang berikutnya.
        if (i < jumlahKeranjang) {
// Baris 520: Memperbarui `keranjangJumlah` (menyimpan jumlah pesanan untuk tiap baris keranjang) sesuai nilai atau hasil perhitungan di baris ini.
            keranjangJumlah[i] += jumlah;
// Baris 521: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
        } else {
// Baris 522: Memeriksa kondisi `jumlahKeranjang >= MAKS_KERANJANG` sebelum menjalankan cabang berikutnya.
            if (jumlahKeranjang >= MAKS_KERANJANG) {
// Baris 523: Menampilkan teks `Keranjang sudah penuh. ` pada layar.
                printf("Keranjang sudah penuh.\n");
// Baris 524: Mengakhiri fungsi tanpa mengembalikan nilai.
                return;
// Baris 525: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 526: Memperbarui `keranjangMenu` (menyimpan indeks menu yang dipilih di keranjang) sesuai nilai atau hasil perhitungan di baris ini.
            keranjangMenu[jumlahKeranjang] = indeks;
// Baris 527: Memperbarui `keranjangJumlah` (menyimpan jumlah pesanan untuk tiap baris keranjang) sesuai nilai atau hasil perhitungan di baris ini.
            keranjangJumlah[jumlahKeranjang] = jumlah;
// Baris 528: Menambah satu pada `jumlahKeranjang`, yaitu menyimpan jumlah baris item di keranjang.
            jumlahKeranjang++;
// Baris 529: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 531: Menampilkan teks atau data terformat kepada pengguna.
        printf("%s x%d masuk ke pesanan.\n", namaMenu[indeks], jumlah);
// Baris 532: Menampilkan teks `Tambah ` pada layar.
        printf("Tambah ");
// Baris 533: Mencetak nama kategori menu berdasarkan kode jenis.
        tampilJenisMenu(jenis, 0);
// Baris 534: Menampilkan teks ` lagi (0 = lanjut): ` pada layar.
        printf(" lagi (0 = lanjut): ");
// Baris 535: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 536: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 538: Memproses pemilihan makanan, minuman, dan cemilan secara berurutan.
void pesanMenuBerurutan() {
// Baris 539: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 540: Menampilkan teks `|                       PEMILIHAN MENU                            | ` pada layar.
    printf("|                       PEMILIHAN MENU                            |\n");
// Baris 541: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 542: Menampilkan teks `Urutan: Makanan -> ENTER -> Minuman -> ENTER -> Cemilan -> ENTER ` pada layar.
    printf("Urutan: Makanan -> ENTER -> Minuman -> ENTER -> Cemilan -> ENTER\n");
// Baris 543: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 545: Memulai pemilihan item keranjang untuk kategori menu pada argumen.
    tambahMenuKeKeranjang(1);
// Baris 546: Menampilkan teks ` Makanan selesai. Tekan ENTER untuk masuk ke Minuman...` pada layar.
    printf("\nMakanan selesai. Tekan ENTER untuk masuk ke Minuman...");
// Baris 547: Membaca satu karakter dari input, biasanya untuk menunggu Enter atau membersihkan sisa baris.
    getchar();

// Baris 549: Memulai pemilihan item keranjang untuk kategori menu pada argumen.
    tambahMenuKeKeranjang(2);
// Baris 550: Menampilkan teks ` Minuman selesai. Tekan ENTER untuk masuk ke Cemilan...` pada layar.
    printf("\nMinuman selesai. Tekan ENTER untuk masuk ke Cemilan...");
// Baris 551: Membaca satu karakter dari input, biasanya untuk menunggu Enter atau membersihkan sisa baris.
    getchar();

// Baris 553: Memulai pemilihan item keranjang untuk kategori menu pada argumen.
    tambahMenuKeKeranjang(3);
// Baris 554: Menampilkan teks ` Cemilan selesai. Tekan ENTER untuk menyelesaikan pesanan...` pada layar.
    printf("\nCemilan selesai. Tekan ENTER untuk menyelesaikan pesanan...");
// Baris 555: Membaca satu karakter dari input, biasanya untuk menunggu Enter atau membersihkan sisa baris.
    getchar();
// Baris 556: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 558: Menjumlahkan harga seluruh item dalam keranjang sebelum diskon.
int hitungSubtotal() {
// Baris 559: Mendeklarasikan `subtotal` untuk jumlah harga item sebelum diskon.
    int subtotal = 0;
// Baris 560: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 561: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahKeranjang; i++`.
    for (i = 0; i < jumlahKeranjang; i++) {
// Baris 562: Memperbarui `subtotal` (jumlah harga item sebelum diskon) sesuai nilai atau hasil perhitungan di baris ini.
        subtotal += (int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i];
// Baris 563: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 564: Mengembalikan nilai atau hasil `subtotal` kepada pemanggil fungsi.
    return subtotal;
// Baris 565: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 567: Menampilkan item keranjang, jumlah, harga satuan, dan total per item.
void tampilKeranjang() {
// Baris 568: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 569: Mendeklarasikan `harga` untuk nilai harga hasil konversi.
    char harga[40];
// Baris 570: Mendeklarasikan `totalHarga` untuk teks total harga yang sudah diformat.
    char totalHarga[40];

// Baris 572: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 573: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 574: Menampilkan teks `%-4s %-28s %-8s %-14s %-14s ` pada layar.
    printf("%-4s %-28s %-8s %-14s %-14s\n", "No", "Menu", "Jumlah", "Harga", "Total");
// Baris 575: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 577: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahKeranjang; i++`.
    for (i = 0; i < jumlahKeranjang; i++) {
// Baris 578: Mengulang proses dengan penghitung perulangan `hargaMenu[keranjangMenu[i]], harga`.
        formatRupiah(hargaMenu[keranjangMenu[i]], harga);
// Baris 579: Mengulang proses dengan penghitung perulangan `(int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], totalHarga`.
        formatRupiah((int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], totalHarga);
// Baris 580: Menampilkan teks `%-4d %-28s %-8d Rp%-12s Rp%-12s ` pada layar.
        printf("%-4d %-28s %-8d Rp%-12s Rp%-12s\n", i + 1, namaMenu[keranjangMenu[i]], keranjangJumlah[i], harga, totalHarga);
// Baris 581: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 582: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 583: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 585: Mengurangi jumlah item yang dipilih untuk dibatalkan atau menghapusnya dari keranjang.
void batalkanMenu() {
// Baris 586: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor;
// Baris 587: Mendeklarasikan `jumlah` untuk jumlah item yang diminta atau dibatalkan.
    int jumlah;
// Baris 588: Mendeklarasikan `i` untuk indeks perulangan.
    int i;

// Baris 590: Memeriksa kondisi `jumlahKeranjang == 0` sebelum menjalankan cabang berikutnya.
    if (jumlahKeranjang == 0) {
// Baris 591: Menampilkan teks `Keranjang kosong. ` pada layar.
        printf("Keranjang kosong.\n");
// Baris 592: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 593: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 595: Menampilkan isi keranjang saat ini.
    tampilKeranjang();
// Baris 596: Menampilkan teks `Nomor menu yang dibatalkan (0 = kembali): ` pada layar.
    printf("Nomor menu yang dibatalkan (0 = kembali): ");
// Baris 597: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    nomor = inputAngka(0, jumlahKeranjang);
// Baris 598: Memeriksa kondisi `nomor == 0` sebelum menjalankan cabang berikutnya.
    if (nomor == 0) return;

// Baris 600: Menampilkan teks `Jumlah yang dibatalkan: ` pada layar.
    printf("Jumlah yang dibatalkan: ");
// Baris 601: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    jumlah = inputAngka(1, keranjangJumlah[nomor - 1]);
// Baris 602: Memperbarui `keranjangJumlah` (menyimpan jumlah pesanan untuk tiap baris keranjang) sesuai nilai atau hasil perhitungan di baris ini.
    keranjangJumlah[nomor - 1] -= jumlah;

// Baris 604: Memeriksa kondisi `keranjangJumlah[nomor - 1] == 0` sebelum menjalankan cabang berikutnya.
    if (keranjangJumlah[nomor - 1] == 0) {
// Baris 605: Mengulang proses dengan penghitung perulangan `i = nomor - 1; i < jumlahKeranjang - 1; i++`.
        for (i = nomor - 1; i < jumlahKeranjang - 1; i++) {
// Baris 606: Memperbarui `keranjangMenu` (menyimpan indeks menu yang dipilih di keranjang) sesuai nilai atau hasil perhitungan di baris ini.
            keranjangMenu[i] = keranjangMenu[i + 1];
// Baris 607: Memperbarui `keranjangJumlah` (menyimpan jumlah pesanan untuk tiap baris keranjang) sesuai nilai atau hasil perhitungan di baris ini.
            keranjangJumlah[i] = keranjangJumlah[i + 1];
// Baris 608: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 609: Mengurangi satu pada `jumlahKeranjang`, yaitu menyimpan jumlah baris item di keranjang.
        jumlahKeranjang--;
// Baris 610: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 612: Menampilkan teks `Pesanan berhasil diperbarui. ` pada layar.
    printf("Pesanan berhasil diperbarui.\n");
// Baris 613: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 615: Menampilkan kode diskon beserta persentase, batas penggunaan, dan statusnya.
void tampilDiskon() {
// Baris 616: Mendeklarasikan `i` untuk indeks perulangan.
    int i;

// Baris 618: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 619: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 620: Menampilkan teks atau data terformat kepada pengguna.
    printf("%-4s %-14s %-8s %-8s %-10s %s\n", "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
// Baris 621: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 623: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahDiskon; i++`.
    for (i = 0; i < jumlahDiskon; i++) {
// Baris 624: Menampilkan teks atau data terformat kepada pengguna.
        printf("%-4d %-14s %d%%       %-8d %-10d ", i + 1, kodeDiskon[i], persenDiskon[i], batasDiskon[i], terpakaiDiskon[i]);
// Baris 625: Memeriksa kondisi `!aktifDiskon[i]) printf("Nonaktif\n"` sebelum menjalankan cabang berikutnya.
        if (!aktifDiskon[i]) printf("Nonaktif\n");
// Baris 626: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas habis\n");
// Baris 627: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
        else printf("Aktif\n");
// Baris 628: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 629: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 630: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 632: Memvalidasi kode diskon yang dimasukkan dan menyimpan diskon yang berhasil dipilih.
void pilihDiskon() {
// Baris 633: Mendeklarasikan `masukan` untuk kode diskon yang dimasukkan pengguna.
    char masukan[20];
// Baris 634: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 635: Mendeklarasikan `ditemukan` untuk penanda apakah kode yang dicari ditemukan.
    int ditemukan;

// Baris 637: Memperbarui `persenTerpilih` (menyimpan persentase diskon yang dipilih) sesuai nilai atau hasil perhitungan di baris ini.
    persenTerpilih = 0;
// Baris 638: Menyalin isi `""` ke buffer `kodeTerpilih`.
    strcpy(kodeTerpilih, "");

// Baris 640: Menampilkan teks ` KODE DISKON ` pada layar.
    printf("\nKODE DISKON\n");
// Baris 641: Menampilkan daftar kode diskon.
    tampilDiskon();
// Baris 642: Menampilkan teks `Ketik 0 jika tidak memakai diskon. ` pada layar.
    printf("Ketik 0 jika tidak memakai diskon.\n");

// Baris 644: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 645: Menampilkan prompt yang meminta kode diskon.
        printf("Kode diskon: ");
// Baris 646: Membaca masukan berformat `%19s` dan menyimpannya ke `masukan`.
        scanf("%19s", masukan);
// Baris 647: Memeriksa kondisi `strcmp(masukan, "0") == 0` sebelum menjalankan cabang berikutnya.
        if (strcmp(masukan, "0") == 0) return;

// Baris 649: Memperbarui `ditemukan` (penanda apakah kode yang dicari ditemukan) sesuai nilai atau hasil perhitungan di baris ini.
        ditemukan = 0;
// Baris 650: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahDiskon; i++`.
        for (i = 0; i < jumlahDiskon; i++) {
// Baris 651: Memeriksa kondisi `strcmp(masukan, kodeDiskon[i]) == 0` sebelum menjalankan cabang berikutnya.
            if (strcmp(masukan, kodeDiskon[i]) == 0) {
// Baris 652: Memperbarui `ditemukan` (penanda apakah kode yang dicari ditemukan) sesuai nilai atau hasil perhitungan di baris ini.
                ditemukan = 1;
// Baris 653: Memeriksa kondisi `!aktifDiskon[i]) printf("Kode diskon sedang nonaktif.\n"` sebelum menjalankan cabang berikutnya.
                if (!aktifDiskon[i]) printf("Kode diskon sedang nonaktif.\n");
// Baris 654: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
                else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas pemakaian kode diskon sudah habis.\n");
// Baris 655: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
                else {
// Baris 656: Memperbarui `persenTerpilih` (menyimpan persentase diskon yang dipilih) sesuai nilai atau hasil perhitungan di baris ini.
                    persenTerpilih = persenDiskon[i];
// Baris 657: Menyalin isi `kodeDiskon[i]` ke buffer `kodeTerpilih`.
                    strcpy(kodeTerpilih, kodeDiskon[i]);
// Baris 658: Menampilkan teks atau data terformat kepada pengguna.
                    printf("Diskon %d%% berhasil dipilih.\n", persenTerpilih);
// Baris 659: Mengakhiri fungsi tanpa mengembalikan nilai.
                    return;
// Baris 660: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
                }
// Baris 661: Menghentikan perulangan atau pencarian yang sedang berlangsung.
                break;
// Baris 662: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 663: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 664: Memeriksa kondisi `!ditemukan) printf("Kode diskon tidak ditemukan.\n"` sebelum menjalankan cabang berikutnya.
        if (!ditemukan) printf("Kode diskon tidak ditemukan.\n");
// Baris 665: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 666: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 668: Menampilkan ringkasan pesanan dan memproses pilihan lanjut, ubah, atau batal.
int konfirmasiPesanan() {
// Baris 669: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;
// Baris 670: Mendeklarasikan `subtotal` untuk jumlah harga item sebelum diskon.
    int subtotal;
// Baris 671: Mendeklarasikan `diskon` untuk nilai potongan harga.
    int diskon;
// Baris 672: Mendeklarasikan `total` untuk jumlah yang harus dibayar setelah diskon.
    int total;

// Baris 674: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 675: Memperbarui `subtotal` (jumlah harga item sebelum diskon) sesuai nilai atau hasil perhitungan di baris ini.
        subtotal = hitungSubtotal();
// Baris 676: Memperbarui `diskon` (nilai potongan harga) sesuai nilai atau hasil perhitungan di baris ini.
        diskon = subtotal * persenTerpilih / 100;
// Baris 677: Memperbarui `total` (jumlah yang harus dibayar setelah diskon) sesuai nilai atau hasil perhitungan di baris ini.
        total = subtotal - diskon;

// Baris 679: Mencetak garis pemisah halaman.
            garisHalaman();
// Baris 680: Menampilkan teks `|                       KONFIRMASI PESANAN                       | ` pada layar.
        printf("|                       KONFIRMASI PESANAN                       |\n");
// Baris 681: Mencetak garis pemisah halaman.
        garisHalaman();
// Baris 682: Menampilkan teks `Jenis pesanan : ` pada layar.
        printf("Jenis pesanan : ");
// Baris 683: Mencetak nama jenis pesanan berdasarkan kode.
        tampilJenisPesanan(jenisPesanan, 0);
// Baris 684: Mencetak informasi atau hasil proses ke layar.
        printf("\n");
// Baris 685: Menampilkan teks atau data terformat kepada pengguna.
        printf("Kode diskon   : %s", persenTerpilih > 0 ? kodeTerpilih : "Tidak ada");
// Baris 686: Memeriksa kondisi `persenTerpilih > 0) printf(" (%d%%)", persenTerpilih` sebelum menjalankan cabang berikutnya.
        if (persenTerpilih > 0) printf(" (%d%%)", persenTerpilih);
// Baris 687: Mencetak informasi atau hasil proses ke layar.
        printf("\n");
// Baris 688: Menampilkan isi keranjang saat ini.
        tampilKeranjang();
// Baris 689: Menampilkan teks `Subtotal : ` pada layar.
        printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
// Baris 690: Menampilkan teks `Diskon   : ` pada layar.
        printf("Diskon   : "); tampilHarga(diskon); printf("\n");
// Baris 691: Menampilkan teks `Total    : ` pada layar.
        printf("Total    : "); tampilHarga(total); printf("\n");
// Baris 692: Mencetak garis pemisah bagian.
        garisBiasa();
// Baris 693: Menampilkan teks `[1] Lanjut pembayaran ` pada layar.
        printf("[1] Lanjut pembayaran\n");
// Baris 694: Menampilkan teks `[2] Batalkan sebagian menu ` pada layar.
        printf("[2] Batalkan sebagian menu\n");
// Baris 695: Menampilkan teks `[3] Tambah menu ` pada layar.
        printf("[3] Tambah menu\n");
// Baris 696: Menampilkan teks `[0] Batalkan semua ` pada layar.
        printf("[0] Batalkan semua\n");
// Baris 697: Menampilkan prompt yang meminta pilihan pada menu yang sedang ditampilkan.
        printf("Pilih: ");
// Baris 698: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        pilihan = inputAngka(0, 3);

// Baris 700: Memeriksa kondisi `pilihan == 1` sebelum menjalankan cabang berikutnya.
        if (pilihan == 1) return 1;
// Baris 701: Memeriksa kondisi `pilihan == 2) batalkanMenu(` sebelum menjalankan cabang berikutnya.
        if (pilihan == 2) batalkanMenu();
// Baris 702: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (pilihan == 3) pesanMenuBerurutan();
// Baris 703: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
        else return 0;

// Baris 705: Memeriksa kondisi `jumlahKeranjang == 0` sebelum menjalankan cabang berikutnya.
        if (jumlahKeranjang == 0) return 0;
// Baris 706: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 707: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 709: Menampilkan instruksi pembayaran melalui DANA.
void tampilDana() {
// Baris 710: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 711: Menampilkan teks `|                       TRANSFER DANA                           | ` pada layar.
    printf("|                       TRANSFER DANA                           |\n");
// Baris 712: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 713: Menampilkan teks `Penerima : RESTORAN NUSANTARA ` pada layar.
    printf("Penerima : RESTORAN NUSANTARA\n");
// Baris 714: Menampilkan teks `DANA     : 082142816496 ` pada layar.
    printf("DANA     : 082142816496\n");
// Baris 715: Menampilkan teks `Silakan transfer sesuai total pembayaran. ` pada layar.
    printf("Silakan transfer sesuai total pembayaran.\n");
// Baris 716: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 717: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 719: Mencetak rincian transaksi, diskon, pembayaran, dan kembalian pada struk.
void tampilStruk(int subtotal, int diskon, int total, int metode, int uangBayar, int kembalian) {
// Baris 720: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 721: Mendeklarasikan `harga` untuk nilai harga hasil konversi.
    char harga[40];
// Baris 722: Mendeklarasikan `jumlahHarga` untuk variabel lokal untuk menyimpan data proses.
    char jumlahHarga[40];

// Baris 724: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 725: Menampilkan teks `|                         STRUK PEMBAYARAN                       | ` pada layar.
    printf("|                         STRUK PEMBAYARAN                       |\n");
// Baris 726: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 727: Menampilkan teks atau data terformat kepada pengguna.
    printf("Pelanggan : %s\n", namaPengguna[penggunaLogin]);
// Baris 728: Menampilkan teks `Jenis     : ` pada layar.
    printf("Jenis     : ");
// Baris 729: Mencetak nama jenis pesanan berdasarkan kode.
    tampilJenisPesanan(jenisPesanan, 0);
// Baris 730: Menampilkan teks ` Metode    : ` pada layar.
    printf("\nMetode    : ");
// Baris 731: Mencetak nama metode pembayaran yang dipilih.
    tampilMetode(metode);
// Baris 732: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 733: Memeriksa kondisi `metode == 2) printf("DANA      : 082142816496\n"` sebelum menjalankan cabang berikutnya.
    if (metode == 2) printf("DANA      : 082142816496\n");
// Baris 734: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 736: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahKeranjang; i++`.
    for (i = 0; i < jumlahKeranjang; i++) {
// Baris 737: Mengulang proses dengan penghitung perulangan `hargaMenu[keranjangMenu[i]], harga`.
        formatRupiah(hargaMenu[keranjangMenu[i]], harga);
// Baris 738: Mengulang proses dengan penghitung perulangan `(int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], jumlahHarga`.
        formatRupiah((int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], jumlahHarga);
// Baris 739: Menampilkan teks atau data terformat kepada pengguna.
        printf("%-25s %2dx Rp%-9s = Rp%s\n", namaMenu[keranjangMenu[i]], keranjangJumlah[i], harga, jumlahHarga);
// Baris 740: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 742: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 743: Menampilkan teks `Subtotal : ` pada layar.
    printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
// Baris 744: Menampilkan teks `Diskon   : ` pada layar.
    printf("Diskon   : "); tampilHarga(diskon);
// Baris 745: Memeriksa kondisi `persenTerpilih > 0) printf(" (%s %d%%)", kodeTerpilih, persenTerpilih` sebelum menjalankan cabang berikutnya.
    if (persenTerpilih > 0) printf(" (%s %d%%)", kodeTerpilih, persenTerpilih);
// Baris 746: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 747: Menampilkan teks `TOTAL    : ` pada layar.
    printf("TOTAL    : "); tampilHarga(total); printf("\n");

// Baris 749: Memeriksa kondisi `metode == 1` sebelum menjalankan cabang berikutnya.
    if (metode == 1) {
// Baris 750: Menampilkan teks `Dibayar  : ` pada layar.
        printf("Dibayar  : "); tampilHarga(uangBayar); printf("\n");
// Baris 751: Menampilkan teks `Kembali  : ` pada layar.
        printf("Kembali  : "); tampilHarga(kembalian); printf("\n");
// Baris 752: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 754: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 755: Menampilkan teks `|             TERIMA KASIH TELAH MEMESAN!                       | ` pada layar.
    printf("|             TERIMA KASIH TELAH MEMESAN!                       |\n");
// Baris 756: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 757: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 759: Menghitung total, menerima pembayaran, menyimpan transaksi, dan menampilkan struk.
void pembayaran() {
// Baris 760: Mendeklarasikan `metode` untuk kode metode pembayaran.
    int metode;
// Baris 761: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 762: Mendeklarasikan `subtotal` untuk jumlah harga item sebelum diskon.
    int subtotal = hitungSubtotal();
// Baris 763: Mendeklarasikan `diskon` untuk nilai potongan harga.
    int diskon = subtotal * persenTerpilih / 100;
// Baris 764: Mendeklarasikan `total` untuk jumlah yang harus dibayar setelah diskon.
    int total = subtotal - diskon;
// Baris 765: Mendeklarasikan `uangBayar` untuk jumlah uang tunai yang dibayarkan.
    int uangBayar = 0;
// Baris 766: Mendeklarasikan `kembalian` untuk selisih pembayaran tunai dengan total.
    int kembalian = 0;

// Baris 768: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 769: Menampilkan teks `|                         PEMBAYARAN                            | ` pada layar.
    printf("|                         PEMBAYARAN                            |\n");
// Baris 770: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 771: Menampilkan teks `Total pembayaran: ` pada layar.
    printf("Total pembayaran: "); tampilHarga(total); printf("\n\n");
// Baris 772: Menampilkan teks `[1] Tunai ` pada layar.
    printf("[1] Tunai\n");
// Baris 773: Menampilkan teks `[2] Transfer DANA ` pada layar.
    printf("[2] Transfer DANA\n");
// Baris 774: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 775: Menampilkan prompt yang meminta metode pembayaran.
    printf("Pilih metode pembayaran: ");
// Baris 776: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    metode = inputAngka(1, 2);

// Baris 778: Memeriksa kondisi `metode == 1` sebelum menjalankan cabang berikutnya.
    if (metode == 1) {
// Baris 779: Menampilkan prompt yang meminta nominal pembayaran tunai.
        printf("Uang dibayarkan: Rp");
// Baris 780: Mengulang blok selama kondisi `1` masih benar.
        while (1) {
// Baris 781: Meminta dan memvalidasi masukan harga.
            uangBayar = inputHarga();
// Baris 782: Memeriksa kondisi `uangBayar >= total` sebelum menjalankan cabang berikutnya.
            if (uangBayar >= total) break;
// Baris 783: Menampilkan teks `Uang kurang. Masukkan minimal Rp` pada layar.
            printf("Uang kurang. Masukkan minimal Rp");
// Baris 784: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 785: Memperbarui `kembalian` (selisih pembayaran tunai dengan total) sesuai nilai atau hasil perhitungan di baris ini.
        kembalian = uangBayar - total;
// Baris 786: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
    } else {
// Baris 787: Menampilkan instruksi transfer melalui DANA.
        tampilDana();
// Baris 788: Menampilkan teks ` Tekan ENTER setelah transfer selesai...` pada layar.
        printf("\nTekan ENTER setelah transfer selesai...");
// Baris 789: Membaca satu karakter dari input, biasanya untuk menunggu Enter atau membersihkan sisa baris.
        getchar();
// Baris 790: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 792: Memeriksa kondisi `jumlahTransaksi < MAKS_TRANSAKSI` sebelum menjalankan cabang berikutnya.
    if (jumlahTransaksi < MAKS_TRANSAKSI) {
// Baris 793: Menyalin isi `namaPengguna[penggunaLogin]` ke buffer `transaksiPengguna[jumlahTransaksi]`.
        strcpy(transaksiPengguna[jumlahTransaksi], namaPengguna[penggunaLogin]);
// Baris 794: Memperbarui `transaksiJenis` (menyimpan jenis pesanan pada setiap transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        transaksiJenis[jumlahTransaksi] = jenisPesanan;
// Baris 795: Memperbarui `transaksiMetode` (menyimpan metode pembayaran pada setiap transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        transaksiMetode[jumlahTransaksi] = metode;
// Baris 796: Memperbarui `transaksiSubtotal` (menyimpan subtotal setiap transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        transaksiSubtotal[jumlahTransaksi] = subtotal;
// Baris 797: Memperbarui `transaksiDiskon` (menyimpan nilai diskon setiap transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        transaksiDiskon[jumlahTransaksi] = diskon;
// Baris 798: Memperbarui `transaksiTotal` (menyimpan total pembayaran setiap transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        transaksiTotal[jumlahTransaksi] = total;

// Baris 800: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahKeranjang; i++`.
        for (i = 0; i < jumlahKeranjang; i++) {
// Baris 801: Menambahkan jumlah pesanan ke catatan item terjual pada transaksi yang sedang disimpan.
            transaksiJumlahItem[jumlahTransaksi][keranjangMenu[i]] += keranjangJumlah[i];
// Baris 802: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 803: Menambah satu pada `jumlahTransaksi`, yaitu menyimpan jumlah transaksi yang tercatat.
        jumlahTransaksi++;
// Baris 804: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 806: Memeriksa kondisi `persenTerpilih > 0` sebelum menjalankan cabang berikutnya.
    if (persenTerpilih > 0) {
// Baris 807: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahDiskon; i++`.
        for (i = 0; i < jumlahDiskon; i++) {
// Baris 808: Memeriksa kondisi `strcmp(kodeTerpilih, kodeDiskon[i]) == 0` sebelum menjalankan cabang berikutnya.
            if (strcmp(kodeTerpilih, kodeDiskon[i]) == 0) {
// Baris 809: Menambah satu pada `terpakaiDiskon`, yaitu menghitung pemakaian setiap kode diskon.
                terpakaiDiskon[i]++;
// Baris 810: Menghentikan perulangan atau pencarian yang sedang berlangsung.
                break;
// Baris 811: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 812: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 813: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 815: Menampilkan struk untuk transaksi yang baru diproses.
    tampilStruk(subtotal, diskon, total, metode, uangBayar, kembalian);
// Baris 816: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 818: Meminta rating restoran dan menyimpan rating jika kapasitas penilaian belum penuh.
void beriRating() {
// Baris 819: Memeriksa kondisi `jumlahRating >= 100` sebelum menjalankan cabang berikutnya.
    if (jumlahRating >= 100) return;
// Baris 820: Menampilkan teks ` Beri rating restoran (1.0-5.0): ` pada layar.
    printf("\nBeri rating restoran (1.0-5.0): ");
// Baris 821: Memperbarui `nilaiRating` (menyimpan nilai rating restoran) sesuai nilai atau hasil perhitungan di baris ini.
    nilaiRating[jumlahRating] = inputRating();
// Baris 822: Menampilkan teks `Rating kamu: %.1f/5 (` pada layar.
    printf("Rating kamu: %.1f/5 (", (float)nilaiRating[jumlahRating] / 10);
// Baris 823: Memanggil fungsi untuk mencetak simbol rating yang sesuai dengan nilai yang diberikan.
    tampilBintang(nilaiRating[jumlahRating]);
// Baris 824: Menampilkan teks `) ` pada layar.
    printf(")\n");
// Baris 825: Menambah satu pada `jumlahRating`, yaitu menyimpan jumlah rating yang masuk.
    jumlahRating++;
// Baris 826: Menampilkan teks `Terima kasih atas ratingnya. ` pada layar.
    printf("Terima kasih atas ratingnya.\n");
// Baris 827: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 829: Menjalankan menu pelanggan untuk memesan, melihat menu, dan logout.
void halamanUser() {
// Baris 830: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;
// Baris 831: Mendeklarasikan `pesanLagi` untuk penanda apakah pelanggan ingin membuat pesanan lagi.
    int pesanLagi = 1;

// Baris 833: Mengulang blok selama kondisi `pesanLagi` masih benar.
    while (pesanLagi) {
// Baris 834: Memperbarui `jumlahKeranjang` (menyimpan jumlah baris item di keranjang) sesuai nilai atau hasil perhitungan di baris ini.
        jumlahKeranjang = 0;
// Baris 835: Memperbarui `persenTerpilih` (menyimpan persentase diskon yang dipilih) sesuai nilai atau hasil perhitungan di baris ini.
        persenTerpilih = 0;
// Baris 836: Menyalin isi `""` ke buffer `kodeTerpilih`.
        strcpy(kodeTerpilih, "");

// Baris 838: Mencetak garis pemisah halaman.
            garisHalaman();
// Baris 839: Menampilkan teks `|                    PEMESANAN PELANGGAN                         | ` pada layar.
        printf("|                    PEMESANAN PELANGGAN                         |\n");
// Baris 840: Mencetak garis pemisah halaman.
        garisHalaman();
// Baris 841: Menampilkan teks atau data terformat kepada pengguna.
        printf("Pengguna : %s\n", namaPengguna[penggunaLogin]);
// Baris 842: Mencetak garis pemisah bagian.
        garisBiasa();
// Baris 843: Menampilkan teks `[1] Mulai pesan ` pada layar.
        printf("[1] Mulai pesan\n");
// Baris 844: Menampilkan teks `[2] Lihat menu ` pada layar.
        printf("[2] Lihat menu\n");
// Baris 845: Menampilkan teks `[0] Logout ` pada layar.
        printf("[0] Logout\n");
// Baris 846: Mencetak garis pemisah halaman.
        garisHalaman();
// Baris 847: Menampilkan prompt yang meminta pilihan pada menu yang sedang ditampilkan.
        printf("Pilih: ");
// Baris 848: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        pilihan = inputAngka(0, 2);

// Baris 850: Memeriksa kondisi `pilihan == 0` sebelum menjalankan cabang berikutnya.
        if (pilihan == 0) return;
// Baris 851: Memeriksa kondisi `pilihan == 2` sebelum menjalankan cabang berikutnya.
        if (pilihan == 2) {
// Baris 852: Menampilkan seluruh daftar menu.
            tampilSemuaMenu();
// Baris 853: Menunggu pengguna menekan Enter sebelum melanjutkan.
            tungguEnter();
// Baris 854: Melewati sisa isi perulangan saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
// Baris 855: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 857: Meminta pengguna memilih jenis pesanan.
        pilihJenisPesanan();
// Baris 858: Memulai proses pemilihan makanan, minuman, dan cemilan secara berurutan.
        pesanMenuBerurutan();

// Baris 860: Memeriksa kondisi `jumlahKeranjang == 0` sebelum menjalankan cabang berikutnya.
        if (jumlahKeranjang == 0) {
// Baris 861: Menampilkan teks `Tidak ada menu yang dipilih. ` pada layar.
            printf("Tidak ada menu yang dipilih.\n");
// Baris 862: Menunggu pengguna menekan Enter sebelum melanjutkan.
            tungguEnter();
// Baris 863: Melewati sisa isi perulangan saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
// Baris 864: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 866: Meminta dan memvalidasi kode diskon sebelum pesanan dikonfirmasi.
        pilihDiskon();

// Baris 868: Memeriksa kondisi `!konfirmasiPesanan()` sebelum menjalankan cabang berikutnya.
        if (!konfirmasiPesanan()) {
// Baris 869: Menampilkan teks `Pesanan dibatalkan. ` pada layar.
            printf("Pesanan dibatalkan.\n");
// Baris 870: Menunggu pengguna menekan Enter sebelum melanjutkan.
            tungguEnter();
// Baris 871: Melewati sisa isi perulangan saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
// Baris 872: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }

// Baris 874: Menjalankan pembayaran, pencatatan transaksi, dan pencetakan struk.
        pembayaran();
// Baris 875: Meminta pengguna memberi rating setelah transaksi.
        beriRating();

// Baris 877: Menampilkan teks ` [1] Pesan lagi ` pada layar.
        printf("\n[1] Pesan lagi\n");
// Baris 878: Menampilkan teks `[2] Kembali ke menu pengguna ` pada layar.
        printf("[2] Kembali ke menu pengguna\n");
// Baris 879: Menampilkan prompt yang meminta pilihan pada menu yang sedang ditampilkan.
        printf("Pilih: ");
// Baris 880: Memeriksa kondisi `inputAngka(1, 2) == 2` sebelum menjalankan cabang berikutnya.
        if (inputAngka(1, 2) == 2) pesanLagi = 0;
// Baris 881: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 882: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 884: Memilih menu untuk mengubah nama, harga, kategori, atau status ketersediaannya.
void ubahMenu() {
// Baris 885: Mendeklarasikan `jenis` untuk kode kategori menu.
    int jenis;
// Baris 886: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor;
// Baris 887: Mendeklarasikan `indeks` untuk posisi data yang ditemukan atau sedang diproses.
    int indeks;
// Baris 888: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;
// Baris 889: Mendeklarasikan `jenisBaru` untuk kategori baru yang dipilih.
    int jenisBaru;
// Baris 890: Mendeklarasikan `namaBaru` untuk nama menu baru yang dimasukkan.
    char namaBaru[40];

// Baris 892: Menampilkan seluruh daftar menu.
    tampilSemuaMenu();
// Baris 893: Menampilkan teks ` Jenis menu: 1. Makanan  2. Minuman  3. Cemilan ` pada layar.
    printf("\nJenis menu: 1. Makanan  2. Minuman  3. Cemilan\n");
// Baris 894: Menampilkan prompt yang meminta kategori menu.
    printf("Pilih jenis: ");
// Baris 895: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    jenis = inputAngka(1, 3);
// Baris 896: Menampilkan prompt yang meminta nomor menu dalam kategori.
    printf("ID menu (1-10): ");
// Baris 897: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    nomor = inputAngka(1, 10);
// Baris 898: Memperbarui `indeks` (posisi data yang ditemukan atau sedang diproses) sesuai nilai atau hasil perhitungan di baris ini.
    indeks = indeksMenu(jenis, nomor);

// Baris 900: Memeriksa kondisi `indeks == -1` sebelum menjalankan cabang berikutnya.
    if (indeks == -1) {
// Baris 901: Menampilkan teks `Menu tidak ditemukan. ` pada layar.
        printf("Menu tidak ditemukan.\n");
// Baris 902: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 903: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 905: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 906: Menampilkan teks atau data terformat kepada pengguna.
    printf("Menu   : %s\n", namaMenu[indeks]);
// Baris 907: Menampilkan teks `Harga  : ` pada layar.
    printf("Harga  : "); tampilHarga(hargaMenu[indeks]); printf("\n");
// Baris 908: Menampilkan teks `Jenis  : ` pada layar.
    printf("Jenis  : ");
// Baris 909: Mencetak nama kategori menu berdasarkan kode jenis.
    tampilJenisMenu(jenisMenu[indeks], 0);
// Baris 910: Mencetak informasi atau hasil proses ke layar.
    printf("\n");
// Baris 911: Menampilkan teks atau data terformat kepada pengguna.
    printf("Status : %s\n", statusMenu[indeks] ? "Tersedia" : "Habis");
// Baris 912: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 913: Menampilkan teks `[1] Ubah nama ` pada layar.
    printf("[1] Ubah nama\n");
// Baris 914: Menampilkan teks `[2] Ubah harga ` pada layar.
    printf("[2] Ubah harga\n");
// Baris 915: Menampilkan teks `[3] Ubah jenis ` pada layar.
    printf("[3] Ubah jenis\n");
// Baris 916: Menampilkan teks `[4] Ubah status ` pada layar.
    printf("[4] Ubah status\n");
// Baris 917: Menampilkan teks `[0] Batal ` pada layar.
    printf("[0] Batal\n");
// Baris 918: Menampilkan prompt yang meminta pilihan pada menu yang sedang ditampilkan.
    printf("Pilih: ");
// Baris 919: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    pilihan = inputAngka(0, 4);

// Baris 921: Memeriksa kondisi `pilihan == 1` sebelum menjalankan cabang berikutnya.
    if (pilihan == 1) {
// Baris 922: Menampilkan prompt yang meminta nama menu pengganti.
        printf("Nama baru: ");
// Baris 923: Membaca masukan berformat ` %39[^\n]` dan menyimpannya ke `namaBaru`.
        scanf(" %39[^\n]", namaBaru);
// Baris 924: Menyalin isi `namaBaru` ke buffer `namaMenu[indeks]`.
        strcpy(namaMenu[indeks], namaBaru);
// Baris 925: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `pilihan == 2`.
    } else if (pilihan == 2) {
// Baris 926: Menampilkan prompt yang meminta harga menu pengganti.
        printf("Harga baru: Rp");
// Baris 927: Meminta dan memvalidasi masukan harga.
        hargaMenu[indeks] = (int)inputHarga();
// Baris 928: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `pilihan == 3`.
    } else if (pilihan == 3) {
// Baris 929: Menampilkan teks `1. Makanan 2. Minuman 3. Cemilan Pilih jenis baru: ` pada layar.
        printf("1. Makanan\n2. Minuman\n3. Cemilan\nPilih jenis baru: ");
// Baris 930: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        jenisBaru = inputAngka(1, 3);
// Baris 931: Memperbarui `jenisMenu` (menyimpan kategori setiap menu) sesuai nilai atau hasil perhitungan di baris ini.
        jenisMenu[indeks] = jenisBaru;
// Baris 932: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `pilihan == 4`.
    } else if (pilihan == 4) {
// Baris 933: Memperbarui `statusMenu` (menandai apakah menu tersedia atau habis) sesuai nilai atau hasil perhitungan di baris ini.
        statusMenu[indeks] = !statusMenu[indeks];
// Baris 934: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
    } else {
// Baris 935: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 936: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 938: Menampilkan teks `Menu berhasil diperbarui. ` pada layar.
    printf("Menu berhasil diperbarui.\n");
// Baris 939: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 941: Menampilkan pengguna biasa yang belum diblokir dan memblokir pilihan pengguna admin.
void banUser() {
// Baris 942: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 943: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor = 0;
// Baris 944: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;

// Baris 946: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 947: Menampilkan teks `|                            BAN USER                              | ` pada layar.
    printf("|                            BAN USER                              |\n");
// Baris 948: Mencetak garis pemisah halaman.
    garisHalaman();

// Baris 950: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahPengguna; i++`.
    for (i = 0; i < jumlahPengguna; i++) {
// Baris 951: Memeriksa kondisi `!statusAdmin[i] && !statusBan[i]` sebelum menjalankan cabang berikutnya.
        if (!statusAdmin[i] && !statusBan[i]) {
// Baris 952: Menambah satu pada `nomor`, yaitu nomor pilihan atau urutan item.
            nomor++;
// Baris 953: Menampilkan teks atau data terformat kepada pengguna.
            printf("[%d] %s\n", nomor, namaPengguna[i]);
// Baris 954: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 955: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 957: Memeriksa kondisi `nomor == 0` sebelum menjalankan cabang berikutnya.
    if (nomor == 0) {
// Baris 958: Menampilkan teks `Tidak ada user yang dapat di-ban. ` pada layar.
        printf("Tidak ada user yang dapat di-ban.\n");
// Baris 959: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 960: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 962: Menampilkan teks `Pilih user (0 = kembali): ` pada layar.
    printf("Pilih user (0 = kembali): ");
// Baris 963: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    pilihan = inputAngka(0, nomor);
// Baris 964: Memeriksa kondisi `pilihan == 0` sebelum menjalankan cabang berikutnya.
    if (pilihan == 0) return;

// Baris 966: Memperbarui `nomor` (nomor pilihan atau urutan item) sesuai nilai atau hasil perhitungan di baris ini.
    nomor = 0;
// Baris 967: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahPengguna; i++`.
    for (i = 0; i < jumlahPengguna; i++) {
// Baris 968: Memeriksa kondisi `!statusAdmin[i] && !statusBan[i]` sebelum menjalankan cabang berikutnya.
        if (!statusAdmin[i] && !statusBan[i]) {
// Baris 969: Menambah satu pada `nomor`, yaitu nomor pilihan atau urutan item.
            nomor++;
// Baris 970: Memeriksa kondisi `nomor == pilihan` sebelum menjalankan cabang berikutnya.
            if (nomor == pilihan) {
// Baris 971: Memperbarui `statusBan` (menandai akun yang sedang diblokir) sesuai nilai atau hasil perhitungan di baris ini.
                statusBan[i] = 1;
// Baris 972: Menampilkan teks atau data terformat kepada pengguna.
                printf("User %s berhasil di-ban.\n", namaPengguna[i]);
// Baris 973: Mengakhiri fungsi tanpa mengembalikan nilai.
                return;
// Baris 974: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 975: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 976: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 977: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 979: Menampilkan akun terblokir dan mengaktifkan kembali akun yang dipilih.
void unbanUser() {
// Baris 980: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 981: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor = 0;
// Baris 982: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;

// Baris 984: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 985: Menampilkan teks `|                           UNBAN USER                             | ` pada layar.
    printf("|                           UNBAN USER                             |\n");
// Baris 986: Mencetak garis pemisah halaman.
    garisHalaman();

// Baris 988: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahPengguna; i++`.
    for (i = 0; i < jumlahPengguna; i++) {
// Baris 989: Memeriksa kondisi `statusBan[i]` sebelum menjalankan cabang berikutnya.
        if (statusBan[i]) {
// Baris 990: Menambah satu pada `nomor`, yaitu nomor pilihan atau urutan item.
            nomor++;
// Baris 991: Menampilkan teks atau data terformat kepada pengguna.
            printf("[%d] %s\n", nomor, namaPengguna[i]);
// Baris 992: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 993: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 995: Memeriksa kondisi `nomor == 0` sebelum menjalankan cabang berikutnya.
    if (nomor == 0) {
// Baris 996: Menampilkan teks `Tidak ada user yang sedang di-ban. ` pada layar.
        printf("Tidak ada user yang sedang di-ban.\n");
// Baris 997: Mengakhiri fungsi tanpa mengembalikan nilai.
        return;
// Baris 998: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 1000: Menampilkan teks `Pilih user (0 = kembali): ` pada layar.
    printf("Pilih user (0 = kembali): ");
// Baris 1001: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    pilihan = inputAngka(0, nomor);
// Baris 1002: Memeriksa kondisi `pilihan == 0` sebelum menjalankan cabang berikutnya.
    if (pilihan == 0) return;

// Baris 1004: Memperbarui `nomor` (nomor pilihan atau urutan item) sesuai nilai atau hasil perhitungan di baris ini.
    nomor = 0;
// Baris 1005: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahPengguna; i++`.
    for (i = 0; i < jumlahPengguna; i++) {
// Baris 1006: Memeriksa kondisi `statusBan[i]` sebelum menjalankan cabang berikutnya.
        if (statusBan[i]) {
// Baris 1007: Menambah satu pada `nomor`, yaitu nomor pilihan atau urutan item.
            nomor++;
// Baris 1008: Memeriksa kondisi `nomor == pilihan` sebelum menjalankan cabang berikutnya.
            if (nomor == pilihan) {
// Baris 1009: Memperbarui `statusBan` (menandai akun yang sedang diblokir) sesuai nilai atau hasil perhitungan di baris ini.
                statusBan[i] = 0;
// Baris 1010: Memperbarui `salahLogin` (menghitung jumlah percobaan password yang salah) sesuai nilai atau hasil perhitungan di baris ini.
                salahLogin[i] = 0;
// Baris 1011: Menampilkan teks atau data terformat kepada pengguna.
                printf("User %s berhasil di-unban.\n", namaPengguna[i]);
// Baris 1012: Mengakhiri fungsi tanpa mengembalikan nilai.
                return;
// Baris 1013: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 1014: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 1015: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 1016: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 1018: Menampilkan dan memproses penambahan, perubahan, atau pengaktifan kode diskon.
void kelolaDiskon() {
// Baris 1019: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;
// Baris 1020: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 1021: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
    int nomor;
// Baris 1022: Mendeklarasikan `kodeBaru` untuk kode diskon baru atau hasil perubahan.
    char kodeBaru[20];
// Baris 1023: Mendeklarasikan `persenBaru` untuk persentase diskon baru.
    int persenBaru;
// Baris 1024: Mendeklarasikan `batasBaru` untuk batas pemakaian diskon baru.
    int batasBaru;
// Baris 1025: Mendeklarasikan `statusBaru` untuk status aktif baru untuk kode diskon.
    int statusBaru;

// Baris 1027: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 1028: Menampilkan teks `|                       KELOLA KODE DISKON                       | ` pada layar.
    printf("|                       KELOLA KODE DISKON                       |\n");
// Baris 1029: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 1030: Menampilkan teks atau data terformat kepada pengguna.
    printf("%-4s %-14s %-8s %-8s %-10s %s\n", "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
// Baris 1031: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 1032: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahDiskon; i++`.
    for (i = 0; i < jumlahDiskon; i++) {
// Baris 1033: Menampilkan teks atau data terformat kepada pengguna.
        printf("%-4d %-14s %d%%       %-8d %-10d %s\n", i + 1, kodeDiskon[i], persenDiskon[i], batasDiskon[i], terpakaiDiskon[i], aktifDiskon[i] ? "Aktif" : "Nonaktif");
// Baris 1034: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 1035: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 1036: Menampilkan teks `[1] Tambah kode ` pada layar.
    printf("[1] Tambah kode\n");
// Baris 1037: Menampilkan teks `[2] Ubah kode, persen, atau batas ` pada layar.
    printf("[2] Ubah kode, persen, atau batas\n");
// Baris 1038: Menampilkan teks `[3] Aktifkan/nonaktifkan ` pada layar.
    printf("[3] Aktifkan/nonaktifkan\n");
// Baris 1039: Menampilkan teks `[0] Kembali ` pada layar.
    printf("[0] Kembali\n");
// Baris 1040: Menampilkan prompt yang meminta pilihan pada menu yang sedang ditampilkan.
    printf("Pilih: ");
// Baris 1041: Meminta angka yang divalidasi dalam rentang yang ditentukan.
    pilihan = inputAngka(0, 3);

// Baris 1043: Memeriksa kondisi `pilihan == 0` sebelum menjalankan cabang berikutnya.
    if (pilihan == 0) return;

// Baris 1045: Memeriksa kondisi `pilihan == 1` sebelum menjalankan cabang berikutnya.
    if (pilihan == 1) {
// Baris 1046: Memeriksa kondisi `jumlahDiskon >= MAKS_DISKON` sebelum menjalankan cabang berikutnya.
        if (jumlahDiskon >= MAKS_DISKON) {
// Baris 1047: Menampilkan teks `Jumlah kode diskon sudah penuh. ` pada layar.
            printf("Jumlah kode diskon sudah penuh.\n");
// Baris 1048: Mengakhiri fungsi tanpa mengembalikan nilai.
            return;
// Baris 1049: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 1050: Menampilkan prompt yang meminta kode diskon baru.
        printf("Kode baru: ");
// Baris 1051: Membaca masukan berformat `%19s` dan menyimpannya ke `kodeBaru`.
        scanf("%19s", kodeBaru);
// Baris 1052: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahDiskon; i++`.
        for (i = 0; i < jumlahDiskon; i++) {
// Baris 1053: Memeriksa kondisi `strcmp(kodeBaru, kodeDiskon[i]) == 0` sebelum menjalankan cabang berikutnya.
            if (strcmp(kodeBaru, kodeDiskon[i]) == 0) {
// Baris 1054: Menampilkan teks `Kode sudah ada. ` pada layar.
                printf("Kode sudah ada.\n");
// Baris 1055: Mengakhiri fungsi tanpa mengembalikan nilai.
                return;
// Baris 1056: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 1057: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 1058: Menampilkan prompt yang meminta persentase diskon baru.
        printf("Persen diskon: ");
// Baris 1059: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        persenBaru = inputAngka(1, 90);
// Baris 1060: Menampilkan prompt yang meminta batas pemakaian diskon.
        printf("Batas pemakaian: ");
// Baris 1061: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        batasBaru = inputAngka(1, 9999);
// Baris 1062: Menyalin isi `kodeBaru` ke buffer `kodeDiskon[jumlahDiskon]`.
        strcpy(kodeDiskon[jumlahDiskon], kodeBaru);
// Baris 1063: Memperbarui `persenDiskon` (menyimpan persentase diskon) sesuai nilai atau hasil perhitungan di baris ini.
        persenDiskon[jumlahDiskon] = persenBaru;
// Baris 1064: Memperbarui `batasDiskon` (menyimpan batas pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
        batasDiskon[jumlahDiskon] = batasBaru;
// Baris 1065: Memperbarui `terpakaiDiskon` (menghitung pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
        terpakaiDiskon[jumlahDiskon] = 0;
// Baris 1066: Memperbarui `aktifDiskon` (menandai apakah kode diskon aktif) sesuai nilai atau hasil perhitungan di baris ini.
        aktifDiskon[jumlahDiskon] = 1;
// Baris 1067: Menambah satu pada `jumlahDiskon`, yaitu menyimpan jumlah kode diskon.
        jumlahDiskon++;
// Baris 1068: Menampilkan teks `Kode diskon berhasil ditambahkan. ` pada layar.
        printf("Kode diskon berhasil ditambahkan.\n");
// Baris 1069: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `pilihan == 2`.
    } else if (pilihan == 2) {
// Baris 1070: Memeriksa kondisi `jumlahDiskon == 0` sebelum menjalankan cabang berikutnya.
        if (jumlahDiskon == 0) return;
// Baris 1071: Menampilkan teks `Nomor kode yang diubah: ` pada layar.
        printf("Nomor kode yang diubah: ");
// Baris 1072: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        nomor = inputAngka(1, jumlahDiskon) - 1;
// Baris 1073: Menampilkan prompt yang meminta kode diskon baru.
        printf("Kode baru: ");
// Baris 1074: Membaca masukan berformat `%19s` dan menyimpannya ke `kodeBaru`.
        scanf("%19s", kodeBaru);
// Baris 1075: Menampilkan prompt yang meminta persentase diskon pengganti.
        printf("Persen baru: ");
// Baris 1076: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        persenBaru = inputAngka(1, 90);
// Baris 1077: Menampilkan prompt yang meminta batas pemakaian pengganti.
        printf("Batas baru: ");
// Baris 1078: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        batasBaru = inputAngka(1, 9999);
// Baris 1079: Menampilkan teks `Aktif? 1=ya, 0=tidak: ` pada layar.
        printf("Aktif? 1=ya, 0=tidak: ");
// Baris 1080: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        statusBaru = inputAngka(0, 1);
// Baris 1081: Menyalin isi `kodeBaru` ke buffer `kodeDiskon[nomor]`.
        strcpy(kodeDiskon[nomor], kodeBaru);
// Baris 1082: Memperbarui `persenDiskon` (menyimpan persentase diskon) sesuai nilai atau hasil perhitungan di baris ini.
        persenDiskon[nomor] = persenBaru;
// Baris 1083: Memperbarui `batasDiskon` (menyimpan batas pemakaian setiap kode diskon) sesuai nilai atau hasil perhitungan di baris ini.
        batasDiskon[nomor] = batasBaru;
// Baris 1084: Memperbarui `aktifDiskon` (menandai apakah kode diskon aktif) sesuai nilai atau hasil perhitungan di baris ini.
        aktifDiskon[nomor] = statusBaru;
// Baris 1085: Menampilkan teks `Kode diskon berhasil diubah. ` pada layar.
        printf("Kode diskon berhasil diubah.\n");
// Baris 1086: Menjalankan cabang alternatif ketika kondisi sebelumnya tidak terpenuhi.
    } else {
// Baris 1087: Memeriksa kondisi `jumlahDiskon == 0` sebelum menjalankan cabang berikutnya.
        if (jumlahDiskon == 0) return;
// Baris 1088: Menampilkan teks `Nomor kode: ` pada layar.
        printf("Nomor kode: ");
// Baris 1089: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        nomor = inputAngka(1, jumlahDiskon) - 1;
// Baris 1090: Memperbarui `aktifDiskon` (menandai apakah kode diskon aktif) sesuai nilai atau hasil perhitungan di baris ini.
        aktifDiskon[nomor] = !aktifDiskon[nomor];
// Baris 1091: Menampilkan teks atau data terformat kepada pengguna.
        printf("Status %s: %s\n", kodeDiskon[nomor], aktifDiskon[nomor] ? "Aktif" : "Nonaktif");
// Baris 1092: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 1093: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 1095: Menghitung ringkasan pendapatan dan jumlah item, lalu menampilkan detail transaksi.
void laporanTransaksi() {
// Baris 1096: Mendeklarasikan `i` untuk indeks perulangan.
    int i;
// Baris 1097: Mendeklarasikan `j` untuk indeks kedua atau posisi karakter.
    int j;
// Baris 1098: Mendeklarasikan `pendapatanKotor` untuk akumulasi subtotal transaksi.
    int pendapatanKotor = 0;
// Baris 1099: Mendeklarasikan `totalDiskon` untuk akumulasi potongan dari semua transaksi.
    int totalDiskon = 0;
// Baris 1100: Mendeklarasikan `pendapatanBersih` untuk akumulasi total transaksi setelah diskon.
    int pendapatanBersih = 0;
// Baris 1101: Mendeklarasikan `totalItemTerjual` untuk jumlah seluruh item yang terjual.
    int totalItemTerjual = 0;
// Baris 1102: Mendeklarasikan `harga` untuk nilai harga hasil konversi.
    char harga[40];

// Baris 1104: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 1105: Menampilkan teks `|                       LAPORAN TRANSAKSI                        | ` pada layar.
    printf("|                       LAPORAN TRANSAKSI                        |\n");
// Baris 1106: Mencetak garis pemisah halaman.
    garisHalaman();

// Baris 1108: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahTransaksi; i++`.
    for (i = 0; i < jumlahTransaksi; i++) {
// Baris 1109: Memperbarui `pendapatanKotor` (akumulasi subtotal transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        pendapatanKotor += transaksiSubtotal[i];
// Baris 1110: Memperbarui `totalDiskon` (akumulasi potongan dari semua transaksi) sesuai nilai atau hasil perhitungan di baris ini.
        totalDiskon += transaksiDiskon[i];
// Baris 1111: Memperbarui `pendapatanBersih` (akumulasi total transaksi setelah diskon) sesuai nilai atau hasil perhitungan di baris ini.
        pendapatanBersih += transaksiTotal[i];
// Baris 1112: Mengulang proses dengan penghitung perulangan `j = 0; j < jumlahMenu; j++`.
        for (j = 0; j < jumlahMenu; j++) totalItemTerjual += transaksiJumlahItem[i][j];
// Baris 1113: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 1115: Menampilkan teks atau data terformat kepada pengguna.
    printf("Jumlah transaksi  : %d\n", jumlahTransaksi);
// Baris 1116: Menampilkan teks atau data terformat kepada pengguna.
    printf("Total item terjual: %d\n", totalItemTerjual);
// Baris 1117: Menampilkan teks `Pendapatan kotor  : ` pada layar.
    printf("Pendapatan kotor  : "); tampilHarga(pendapatanKotor); printf("\n");
// Baris 1118: Menampilkan teks `Total diskon      : ` pada layar.
    printf("Total diskon      : "); tampilHarga(totalDiskon); printf("\n");
// Baris 1119: Menampilkan teks `Pendapatan bersih : ` pada layar.
    printf("Pendapatan bersih : "); tampilHarga(pendapatanBersih); printf("\n");

// Baris 1121: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 1122: Menampilkan teks `JUMLAH TERJUAL PER ITEM ` pada layar.
    printf("JUMLAH TERJUAL PER ITEM\n");
// Baris 1123: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 1124: Menampilkan teks `%-4s %-30s %-12s %-10s ` pada layar.
    printf("%-4s %-30s %-12s %-10s\n", "ID", "Nama Item", "Kategori", "Terjual");
// Baris 1125: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 1127: Mengulang proses dengan penghitung perulangan `j = 1; j <= 3; j++`.
    for (j = 1; j <= 3; j++) {
// Baris 1128: Mendeklarasikan `nomor` untuk nomor pilihan atau urutan item.
        int nomor = 0;
// Baris 1129: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahMenu; i++`.
        for (i = 0; i < jumlahMenu; i++) {
// Baris 1130: Mendeklarasikan `jumlahTerjual` untuk jumlah satu jenis menu yang terjual.
            int jumlahTerjual = 0;
// Baris 1131: Mendeklarasikan `transaksi` untuk indeks transaksi yang sedang dihitung.
            int transaksi;
// Baris 1132: Memeriksa kondisi `jenisMenu[i] != j` sebelum menjalankan cabang berikutnya.
            if (jenisMenu[i] != j) continue;
// Baris 1133: Menambah satu pada `nomor`, yaitu nomor pilihan atau urutan item.
            nomor++;
// Baris 1134: Mengulang proses dengan penghitung perulangan `transaksi = 0; transaksi < jumlahTransaksi; transaksi++`.
            for (transaksi = 0; transaksi < jumlahTransaksi; transaksi++) jumlahTerjual += transaksiJumlahItem[transaksi][i];
// Baris 1135: Menampilkan teks `%-4d %-30s ` pada layar.
            printf("%-4d %-30s ", nomor, namaMenu[i]);
// Baris 1136: Mencetak nama kategori menu berdasarkan kode jenis.
            tampilJenisMenu(j, 12);
// Baris 1137: Menampilkan teks ` %-10d ` pada layar.
            printf(" %-10d\n", jumlahTerjual);
// Baris 1138: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 1139: Memeriksa kondisi `j < 3) garisBiasa(` sebelum menjalankan cabang berikutnya.
        if (j < 3) garisBiasa();
// Baris 1140: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 1142: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 1143: Menampilkan teks `DETAIL TRANSAKSI ` pada layar.
    printf("DETAIL TRANSAKSI\n");
// Baris 1144: Mencetak garis pemisah bagian.
    garisBiasa();
// Baris 1145: Menampilkan teks `%-4s %-15s %-20s %-15s %-15s ` pada layar.
    printf("%-4s %-15s %-20s %-15s %-15s\n", "No", "Pelanggan", "Jenis", "Kotor", "Bersih");
// Baris 1146: Mencetak garis pemisah bagian.
    garisBiasa();

// Baris 1148: Mengulang proses dengan penghitung perulangan `i = 0; i < jumlahTransaksi; i++`.
    for (i = 0; i < jumlahTransaksi; i++) {
// Baris 1149: Mengulang proses dengan penghitung perulangan `transaksiSubtotal[i], harga`.
        formatRupiah(transaksiSubtotal[i], harga);
// Baris 1150: Menampilkan teks `%-4d %-15s ` pada layar.
        printf("%-4d %-15s ", i + 1, transaksiPengguna[i]);
// Baris 1151: Mencetak nama jenis pesanan berdasarkan kode.
        tampilJenisPesanan(transaksiJenis[i], 20);
// Baris 1152: Menampilkan teks ` Rp%-12s ` pada layar.
        printf(" Rp%-12s ", harga);
// Baris 1153: Mengulang proses dengan penghitung perulangan `transaksiTotal[i], harga`.
        formatRupiah(transaksiTotal[i], harga);
// Baris 1154: Menampilkan teks `Rp%-12s ` pada layar.
        printf("Rp%-12s\n", harga);
// Baris 1155: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 1156: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 1157: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 1159: Menampilkan pilihan fitur admin dan menjalankan fitur yang dipilih.
void halamanAdmin() {
// Baris 1160: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;

// Baris 1162: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 1163: Mencetak garis pemisah halaman.
            garisHalaman();
// Baris 1164: Menampilkan teks `|                 ADMINISTRATOR RESTORAN NUSANTARA              | ` pada layar.
        printf("|                 ADMINISTRATOR RESTORAN NUSANTARA              |\n");
// Baris 1165: Mencetak garis pemisah halaman.
        garisHalaman();
// Baris 1166: Menampilkan teks `[1] Kelola menu ` pada layar.
        printf("[1] Kelola menu\n");
// Baris 1167: Menampilkan teks `[2] Ban user ` pada layar.
        printf("[2] Ban user\n");
// Baris 1168: Menampilkan teks `[3] Unban user ` pada layar.
        printf("[3] Unban user\n");
// Baris 1169: Menampilkan teks `[4] Kelola kode diskon ` pada layar.
        printf("[4] Kelola kode diskon\n");
// Baris 1170: Menampilkan teks `[5] Laporan transaksi ` pada layar.
        printf("[5] Laporan transaksi\n");
// Baris 1171: Menampilkan teks `[6] Lihat semua menu ` pada layar.
        printf("[6] Lihat semua menu\n");
// Baris 1172: Menampilkan teks `[0] Logout ` pada layar.
        printf("[0] Logout\n");
// Baris 1173: Mencetak garis pemisah halaman.
        garisHalaman();
// Baris 1174: Menampilkan prompt yang meminta pilihan pada menu yang sedang ditampilkan.
        printf("Pilih: ");
// Baris 1175: Meminta angka yang divalidasi dalam rentang yang ditentukan.
        pilihan = inputAngka(0, 6);

// Baris 1177: Memeriksa kondisi `pilihan == 0` sebelum menjalankan cabang berikutnya.
        if (pilihan == 0) return;
// Baris 1178: Memeriksa kondisi `pilihan == 1) ubahMenu(` sebelum menjalankan cabang berikutnya.
        if (pilihan == 1) ubahMenu();
// Baris 1179: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (pilihan == 2) banUser();
// Baris 1180: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (pilihan == 3) unbanUser();
// Baris 1181: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (pilihan == 4) kelolaDiskon();
// Baris 1182: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (pilihan == 5) laporanTransaksi();
// Baris 1183: Memeriksa kondisi alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else if (pilihan == 6) tampilSemuaMenu();
// Baris 1184: Menunggu pengguna menekan Enter sebelum melanjutkan.
        tungguEnter();
// Baris 1185: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }
// Baris 1186: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}

// Baris 1188: Menginisialisasi data dan mengatur alur utama login, register, serta keluar program.
int main() {
// Baris 1189: Mendeklarasikan `pilihan` untuk opsi menu yang dipilih pengguna.
    int pilihan;

// Baris 1191: Mengisi akun admin, data harga dan kategori menu, serta kode diskon awal.
    dataAwal();

// Baris 1193: Mengulang blok selama kondisi `1` masih benar.
    while (1) {
// Baris 1194: Memperbarui `pilihan` (opsi menu yang dipilih pengguna) sesuai nilai atau hasil perhitungan di baris ini.
        pilihan = halamanUtama();
// Baris 1195: Memeriksa kondisi `pilihan == 0` sebelum menjalankan cabang berikutnya.
        if (pilihan == 0) break;

// Baris 1197: Memeriksa kondisi `pilihan == 1` sebelum menjalankan cabang berikutnya.
        if (pilihan == 1) {
// Baris 1198: Memeriksa kondisi `login()` sebelum menjalankan cabang berikutnya.
            if (login()) {
// Baris 1199: Memeriksa kondisi `statusAdmin[penggunaLogin]) halamanAdmin(` sebelum menjalankan cabang berikutnya.
                if (statusAdmin[penggunaLogin]) halamanAdmin();
// Baris 1200: Menjalankan cabang alternatif saat kondisi sebelumnya tidak terpenuhi.
                else halamanUser();
// Baris 1201: Memperbarui `penggunaLogin` (menyimpan indeks akun yang sedang login) sesuai nilai atau hasil perhitungan di baris ini.
                penggunaLogin = -1;
// Baris 1202: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
            }
// Baris 1203: Menunggu pengguna menekan Enter sebelum melanjutkan.
            tungguEnter();
// Baris 1204: Jika cabang sebelumnya tidak dijalankan, memeriksa kondisi `pilihan == 2`.
        } else if (pilihan == 2) {
// Baris 1205: Menjalankan proses pendaftaran akun baru.
            registerUser();
// Baris 1206: Menunggu pengguna menekan Enter sebelum melanjutkan.
            tungguEnter();
// Baris 1207: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
        }
// Baris 1208: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
    }

// Baris 1210: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 1211: Menampilkan teks `|                 TERIMA KASIH TELAH BERKUNJUNG                  | ` pada layar.
    printf("|                 TERIMA KASIH TELAH BERKUNJUNG                  |\n");
// Baris 1212: Mencetak garis pemisah halaman.
    garisHalaman();
// Baris 1213: Mengembalikan nilai atau hasil `0` kepada pemanggil fungsi.
    return 0;
// Baris 1214: Menutup blok fungsi, perulangan, atau kondisi yang sebelumnya dibuka.
}
