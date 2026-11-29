/*
 * ================================================================
 * DOKUMENTASI PROGRAM RESTORAN NUSANTARA
 * ================================================================
 * File ini berisi kode program asli dengan komentar dokumentasi
 * yang ditambahkan pada setiap baris kode.
 *
 * Tujuan dokumentasi:
 * 1. Menjelaskan fungsi setiap baris kode.
 * 2. Menjelaskan fungsi setiap bagian program.
 * 3. Membantu memahami alur program tanpa mengubah logika aslinya.
 *
 * Kode sumber tetap dipertahankan dan komentar hanya ditambahkan
 * sebagai penjelasan.
 * ================================================================
 */

// Baris 1: Memasukkan library stdio.h agar program dapat menggunakan fungsi input/output seperti printf, scanf, getchar, dan operasi FILE.
#include <stdio.h>
// Baris 2: Memasukkan library string.h agar program dapat menggunakan fungsi pengolahan string seperti strcpy, strcmp, strlen, dan sprintf.
#include <string.h>

// Baris 4: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define MAKS_USER 50
// Baris 5: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define MAKS_MENU 30
// Baris 6: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define MAKS_DISKON 10
// Baris 7: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define MAKS_TRANSAKSI 100
// Baris 8: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define MAKS_KERANJANG 30
// Baris 9: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define FILE_PENGGUNA "pengguna.txt"
// Baris 10: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define FILE_MENU "menu.txt"
// Baris 11: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define FILE_DISKON "diskon.txt"
// Baris 12: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define FILE_RATING "rating.txt"
// Baris 13: Mendefinisikan konstanta agar nilai batas/konfigurasi program dapat digunakan secara konsisten.
#define FILE_TRANSAKSI "transaksi.txt"

// Baris 15: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
char namaPengguna[MAKS_USER][20];
// Baris 16: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
char kataSandi[MAKS_USER][20];
// Baris 17: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int statusAdmin[MAKS_USER];
// Baris 18: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int salahLogin[MAKS_USER];
// Baris 19: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int statusBan[MAKS_USER];
// Baris 20: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int hutangPengguna[MAKS_USER];
// Baris 21: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jumlahPengguna = 0;

// Baris 23: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
char namaMenu[MAKS_MENU][40];
// Baris 24: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int hargaMenu[MAKS_MENU];
// Baris 25: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jenisMenu[MAKS_MENU];
// Baris 26: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int statusMenu[MAKS_MENU];
// Baris 27: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jumlahMenu = 0;

// Baris 29: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
char kodeDiskon[MAKS_DISKON][20];
// Baris 30: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int persenDiskon[MAKS_DISKON];
// Baris 31: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int batasDiskon[MAKS_DISKON];
// Baris 32: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int terpakaiDiskon[MAKS_DISKON];
// Baris 33: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int aktifDiskon[MAKS_DISKON];
// Baris 34: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jumlahDiskon = 0;

// Baris 36: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int nilaiRating[100];
// Baris 37: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jumlahRating = 0;

// Baris 39: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
char transaksiPengguna[MAKS_TRANSAKSI][20];
// Baris 40: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiJenis[MAKS_TRANSAKSI];
// Baris 41: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiMetode[MAKS_TRANSAKSI];
// Baris 42: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiSubtotal[MAKS_TRANSAKSI];
// Baris 43: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiDiskon[MAKS_TRANSAKSI];
// Baris 44: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiTotal[MAKS_TRANSAKSI];
// Baris 45: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiTip[MAKS_TRANSAKSI];
// Baris 46: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int transaksiJumlahItem[MAKS_TRANSAKSI][MAKS_MENU];
// Baris 47: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jumlahTransaksi = 0;

// Baris 49: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int keranjangMenu[MAKS_KERANJANG];
// Baris 50: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int keranjangJumlah[MAKS_KERANJANG];
// Baris 51: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jumlahKeranjang = 0;

// Baris 53: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int jenisPesanan = 0;
// Baris 54: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int persenTerpilih = 0;
// Baris 55: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
char kodeTerpilih[20] = "";
// Baris 56: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
int penggunaLogin = -1;

// Baris 58: Mendefinisikan fungsi garisHalaman sebagai bagian dari modularisasi program.
void garisHalaman() {
    // Baris 59: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("======================================================================\n");
// Baris 60: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 62: Mendefinisikan fungsi garisBiasa sebagai bagian dari modularisasi program.
void garisBiasa() {
    // Baris 63: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("----------------------------------------------------------------------\n");
// Baris 64: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 66: Mendefinisikan fungsi tungguEnter sebagai bagian dari modularisasi program.
void tungguEnter() {
    // Baris 67: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nTekan ENTER untuk melanjutkan...");
    // Baris 68: Membaca satu karakter dari input, digunakan antara lain untuk menangani ENTER atau membersihkan sisa input.
    getchar();
// Baris 69: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 71: Mendefinisikan fungsi inputAngka sebagai bagian dari modularisasi program.
int inputAngka(int minimum, int maksimum) {
    // Baris 72: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int angka;
    // Baris 73: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 74: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (scanf("%d", &angka) == 1) {
            // Baris 75: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
            while (getchar() != '\n') {}
            // Baris 76: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (angka >= minimum && angka <= maksimum) return angka;
        // Baris 77: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        } else {
            // Baris 78: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
            while (getchar() != '\n') {}
        // Baris 79: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 80: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Input salah. Masukkan angka %d sampai %d: ", minimum, maksimum);
    // Baris 81: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 82: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 84: Mendefinisikan fungsi inputHarga sebagai bagian dari modularisasi program.
int inputHarga() {
    // Baris 85: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char teks[40];
    // Baris 86: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int harga;
    // Baris 87: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 88: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int valid;

    // Baris 90: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 91: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf("%39s", teks);
        // Baris 92: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        harga = 0;
        // Baris 93: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        valid = 1;

        // Baris 95: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; teks[i] != '\0'; i++) {
            // Baris 96: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (teks[i] >= '0' && teks[i] <= '9') {
                // Baris 97: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                harga = harga * 10 + (teks[i] - '0');
            // Baris 98: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            } else if (teks[i] != '.') {
                // Baris 99: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                valid = 0;
            // Baris 100: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 101: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 103: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (valid == 1 && harga > 0) {
            // Baris 104: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
            return harga;
        // Baris 105: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 107: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Harga tidak valid. Masukkan angka: Rp");
    // Baris 108: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 109: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 111: Mendefinisikan fungsi formatRupiah sebagai bagian dari modularisasi program.
void formatRupiah(int angka, char hasil[40]) {
    // Baris 112: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char sementara[40];
    // Baris 113: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char dibalik[40];
    // Baris 114: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int panjang;
    // Baris 115: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 116: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int j = 0;
    // Baris 117: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int hitung = 0;

    // Baris 119: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (angka == 0) {
        // Baris 120: Menyalin isi string sumber ke string tujuan.
        strcpy(hasil, "0");
        // Baris 121: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 122: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 124: Memformat nilai menjadi string sesuai format yang diberikan.
    sprintf(sementara, "%d", angka);
    // Baris 125: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    panjang = (int)strlen(sementara);

    // Baris 127: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = panjang - 1; i >= 0; i--) {
        // Baris 128: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        dibalik[j++] = sementara[i];
        // Baris 129: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        hitung++;
        // Baris 130: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (hitung == 3 && i != 0) {
            // Baris 131: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            dibalik[j++] = '.';
            // Baris 132: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            hitung = 0;
        // Baris 133: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 134: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 136: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    dibalik[j] = '\0';
    // Baris 137: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < j; i++) {
        // Baris 138: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        hasil[i] = dibalik[j - i - 1];
    // Baris 139: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 140: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    hasil[j] = '\0';
// Baris 141: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 143: Mendefinisikan fungsi tampilHarga sebagai bagian dari modularisasi program.
void tampilHarga(int harga) {
    // Baris 144: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char hasil[40];
    // Baris 145: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    formatRupiah(harga, hasil);
    // Baris 146: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Rp%s", hasil);
// Baris 147: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 149: Mendefinisikan fungsi *namaJenisMenu sebagai bagian dari modularisasi program.
const char *namaJenisMenu(int jenis) {
    // Baris 150: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jenis == 1) return "Makanan";
    // Baris 151: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jenis == 2) return "Minuman";
    // Baris 152: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return "Cemilan";
// Baris 153: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 155: Mendefinisikan fungsi *namaJenisPesanan sebagai bagian dari modularisasi program.
const char *namaJenisPesanan(int jenis) {
    // Baris 156: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jenis == 1) return "Makan di tempat";
    // Baris 157: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return "Dibawa pulang";
// Baris 158: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 160: Mendefinisikan fungsi *namaMetode sebagai bagian dari modularisasi program.
const char *namaMetode(int metode) {
    // Baris 161: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (metode == 1) return "Tunai";
    // Baris 162: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return "Transfer DANA";
// Baris 163: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 165: Mendefinisikan fungsi indeksMenu sebagai bagian dari modularisasi program.
int indeksMenu(int jenis, int nomor) {
    // Baris 166: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 167: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int hitung = 0;

    // Baris 169: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahMenu; i++) {
        // Baris 170: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jenisMenu[i] == jenis) {
            // Baris 171: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            hitung++;
            // Baris 172: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (hitung == nomor) return i;
        // Baris 173: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 174: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 176: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return -1;
// Baris 177: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 179: Mendefinisikan fungsi simpanPengguna sebagai bagian dari modularisasi program.
void simpanPengguna() {
    // Baris 180: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;
    // Baris 181: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 183: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_PENGGUNA, "w");
    // Baris 184: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) {
        // Baris 185: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Gagal menyimpan data pengguna.\n");
        // Baris 186: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 187: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 189: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) {
        // Baris 190: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
        fprintf(berkas, "%s %s %d %d %d %d\n", namaPengguna[i], kataSandi[i],
                // Baris 191: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                statusAdmin[i], salahLogin[i], statusBan[i], hutangPengguna[i]);
    // Baris 192: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 193: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 194: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 196: Mendefinisikan fungsi muatPengguna sebagai bagian dari modularisasi program.
int muatPengguna() {
    // Baris 197: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;

    // Baris 199: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_PENGGUNA, "r");
    // Baris 200: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) return 0;

    // Baris 202: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jumlahPengguna = 0;
    // Baris 203: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (jumlahPengguna < MAKS_USER &&
            // Baris 204: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
            fscanf(berkas, "%19s %19s %d %d %d %d", namaPengguna[jumlahPengguna],
                // Baris 205: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                kataSandi[jumlahPengguna], &statusAdmin[jumlahPengguna],
                // Baris 206: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                &salahLogin[jumlahPengguna], &statusBan[jumlahPengguna],
                // Baris 207: Membuka sebuah blok kode yang akan berisi instruksi untuk struktur program tersebut.
                &hutangPengguna[jumlahPengguna]) == 6) {
        // Baris 208: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahPengguna++;
    // Baris 209: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 210: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);

    // Baris 212: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return jumlahPengguna > 0;
// Baris 213: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 215: Mendefinisikan fungsi simpanMenu sebagai bagian dari modularisasi program.
void simpanMenu() {
    // Baris 216: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;
    // Baris 217: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 219: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_MENU, "w");
    // Baris 220: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) {
        // Baris 221: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Gagal menyimpan data menu.\n");
        // Baris 222: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 223: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 224: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahMenu; i++) {
        // Baris 225: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
        fprintf(berkas, "%s|%d|%d|%d\n", namaMenu[i], hargaMenu[i], jenisMenu[i], statusMenu[i]);
    // Baris 226: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 227: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 228: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 230: Mendefinisikan fungsi muatMenu sebagai bagian dari modularisasi program.
int muatMenu() {
    // Baris 231: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;

    // Baris 233: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_MENU, "r");
    // Baris 234: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) return 0;

    // Baris 236: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jumlahMenu = 0;
    // Baris 237: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (jumlahMenu < MAKS_MENU &&
        // Baris 238: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        fscanf(berkas, " %39[^|]|%d|%d|%d", namaMenu[jumlahMenu], &hargaMenu[jumlahMenu],
            // Baris 239: Membuka sebuah blok kode yang akan berisi instruksi untuk struktur program tersebut.
            &jenisMenu[jumlahMenu], &statusMenu[jumlahMenu]) == 4) {
        // Baris 240: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahMenu++;
    // Baris 241: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 242: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);

    // Baris 244: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return jumlahMenu == MAKS_MENU;
// Baris 245: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 247: Mendefinisikan fungsi simpanDiskon sebagai bagian dari modularisasi program.
void simpanDiskon() {
    // Baris 248: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;
    // Baris 249: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 251: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_DISKON, "w");
    // Baris 252: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) {
        // Baris 253: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Gagal menyimpan data kode diskon.\n");
        // Baris 254: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 255: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 256: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahDiskon; i++) {
        // Baris 257: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
        fprintf(berkas, "%s %d %d %d %d\n", kodeDiskon[i], persenDiskon[i], batasDiskon[i],
                // Baris 258: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                terpakaiDiskon[i], aktifDiskon[i]);
    // Baris 259: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 260: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 261: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 263: Mendefinisikan fungsi muatDiskon sebagai bagian dari modularisasi program.
int muatDiskon() {
    // Baris 264: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;

    // Baris 266: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_DISKON, "r");
    // Baris 267: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) return 0;

    // Baris 269: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jumlahDiskon = 0;
    // Baris 270: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (jumlahDiskon < MAKS_DISKON &&
        // Baris 271: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        fscanf(berkas, "%19s %d %d %d %d", kodeDiskon[jumlahDiskon], &persenDiskon[jumlahDiskon],
            // Baris 272: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            &batasDiskon[jumlahDiskon], &terpakaiDiskon[jumlahDiskon],
            // Baris 273: Membuka sebuah blok kode yang akan berisi instruksi untuk struktur program tersebut.
            &aktifDiskon[jumlahDiskon]) == 5) {
        // Baris 274: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahDiskon++;
    // Baris 275: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 276: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);

    // Baris 278: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return 1;
// Baris 279: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 281: Mendefinisikan fungsi simpanRating sebagai bagian dari modularisasi program.
void simpanRating() {
    // Baris 282: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;
    // Baris 283: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 285: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_RATING, "w");
    // Baris 286: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) {
        // Baris 287: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Gagal menyimpan data rating.\n");
        // Baris 288: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 289: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 290: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahRating; i++) {
        // Baris 291: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
        fprintf(berkas, "%d\n", nilaiRating[i]);
    // Baris 292: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 293: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 294: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 296: Mendefinisikan fungsi muatRating sebagai bagian dari modularisasi program.
void muatRating() {
    // Baris 297: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;

    // Baris 299: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_RATING, "r");
    // Baris 300: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) return;

    // Baris 302: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jumlahRating = 0;
    // Baris 303: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (jumlahRating < 100 && fscanf(berkas, "%d", &nilaiRating[jumlahRating]) == 1) {
        // Baris 304: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahRating++;
    // Baris 305: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 306: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 307: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 309: Mendefinisikan fungsi simpanTransaksi sebagai bagian dari modularisasi program.
void simpanTransaksi() {
    // Baris 310: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;
    // Baris 311: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 312: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int j;

    // Baris 314: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_TRANSAKSI, "w");
    // Baris 315: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) {
        // Baris 316: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Gagal menyimpan data transaksi.\n");
        // Baris 317: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 318: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 319: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahTransaksi; i++) {
        // Baris 320: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
        fprintf(berkas, "%s %d %d %d %d %d %d", transaksiPengguna[i], transaksiJenis[i],
                // Baris 321: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                transaksiMetode[i], transaksiSubtotal[i], transaksiDiskon[i],
                // Baris 322: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                transaksiTotal[i], transaksiTip[i]);
        // Baris 323: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (j = 0; j < MAKS_MENU; j++) {
            // Baris 324: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
            fprintf(berkas, " %d", transaksiJumlahItem[i][j]);
        // Baris 325: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 326: Menuliskan data program ke dalam berkas sesuai format yang ditentukan.
        fprintf(berkas, "\n");
    // Baris 327: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 328: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 329: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 331: Mendefinisikan fungsi muatTransaksi sebagai bagian dari modularisasi program.
void muatTransaksi() {
    // Baris 332: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    FILE *berkas;
    // Baris 333: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int j;
    // Baris 334: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int baca;

    // Baris 336: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    berkas = fopen(FILE_TRANSAKSI, "r");
    // Baris 337: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (berkas == NULL) return;

    // Baris 339: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jumlahTransaksi = 0;
    // Baris 340: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (jumlahTransaksi < MAKS_TRANSAKSI) {
        // Baris 341: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        baca = fscanf(berkas, "%19s %d %d %d %d %d %d", transaksiPengguna[jumlahTransaksi],
            // Baris 342: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            &transaksiJenis[jumlahTransaksi], &transaksiMetode[jumlahTransaksi],
            // Baris 343: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            &transaksiSubtotal[jumlahTransaksi], &transaksiDiskon[jumlahTransaksi],
            // Baris 344: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            &transaksiTotal[jumlahTransaksi], &transaksiTip[jumlahTransaksi]);
        // Baris 345: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (baca != 7) break;
        // Baris 346: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (j = 0; j < MAKS_MENU; j++) {
            // Baris 347: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
            fscanf(berkas, "%d", &transaksiJumlahItem[jumlahTransaksi][j]);
        // Baris 348: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 349: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahTransaksi++;
    // Baris 350: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 351: Menutup berkas setelah proses pembacaan atau penulisan selesai.
    fclose(berkas);
// Baris 352: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 354: Mendefinisikan fungsi tambahMenuAwal sebagai bagian dari modularisasi program.
void tambahMenuAwal(int posisi, const char *nama, int harga, int jenis) {
    // Baris 355: Menyalin isi string sumber ke string tujuan.
    strcpy(namaMenu[posisi], nama);
    // Baris 356: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    hargaMenu[posisi] = harga;
    // Baris 357: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jenisMenu[posisi] = jenis;
    // Baris 358: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    statusMenu[posisi] = 1;
// Baris 359: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 361: Mendefinisikan fungsi dataAwal sebagai bagian dari modularisasi program.
void dataAwal() {
    // Baris 362: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (!muatPengguna()) {
        // Baris 363: Menyalin isi string sumber ke string tujuan.
        strcpy(namaPengguna[0], "admin");
        // Baris 364: Menyalin isi string sumber ke string tujuan.
        strcpy(kataSandi[0], "admin123");
        // Baris 365: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        statusAdmin[0] = 1;
        // Baris 366: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        salahLogin[0] = 0;
        // Baris 367: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        statusBan[0] = 0;
        // Baris 368: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        hutangPengguna[0] = 0;
        // Baris 369: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jumlahPengguna = 1;
        // Baris 370: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanPengguna();
    // Baris 371: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 373: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (!muatMenu()) {
        // Baris 374: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(0, "Nasi Goreng Spesial", 25000, 1);
        // Baris 375: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(1, "Ayam Geprek", 22000, 1);
        // Baris 376: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(2, "Mie Goreng", 18000, 1);
        // Baris 377: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(3, "Soto Ayam", 20000, 1);
        // Baris 378: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(4, "Nasi Ayam Bakar", 28000, 1);
        // Baris 379: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(5, "Nasi Ayam Crispy", 25000, 1);
        // Baris 380: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(6, "Bakso Kuah", 20000, 1);
        // Baris 381: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(7, "Seblak", 18000, 1);
        // Baris 382: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(8, "Kwetiau Goreng", 22000, 1);
        // Baris 383: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(9, "Nasi Rendang", 30000, 1);

        // Baris 385: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(10, "Es Teh Manis", 5000, 2);
        // Baris 386: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(11, "Teh Hangat", 5000, 2);
        // Baris 387: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(12, "Jus Jeruk", 10000, 2);
        // Baris 388: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(13, "Jus Alpukat", 15000, 2);
        // Baris 389: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(14, "Es Kopi Susu", 15000, 2);
        // Baris 390: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(15, "Kopi Hitam", 8000, 2);
        // Baris 391: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(16, "Cokelat Dingin", 12000, 2);
        // Baris 392: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(17, "Matcha Latte", 16000, 2);
        // Baris 393: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(18, "Air Mineral", 4000, 2);
        // Baris 394: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(19, "Es Lemon Tea", 9000, 2);

        // Baris 396: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(20, "Kentang Goreng", 15000, 3);
        // Baris 397: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(21, "Pisang Goreng", 12000, 3);
        // Baris 398: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(22, "Tahu Crispy", 10000, 3);
        // Baris 399: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(23, "Tempe Mendoan", 10000, 3);
        // Baris 400: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(24, "Cireng", 10000, 3);
        // Baris 401: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(25, "Risoles", 12000, 3);
        // Baris 402: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(26, "Roti Bakar", 15000, 3);
        // Baris 403: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(27, "Sosis Bakar", 13000, 3);
        // Baris 404: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(28, "Nugget Ayam", 14000, 3);
        // Baris 405: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tambahMenuAwal(29, "Dimsum", 18000, 3);
        // Baris 406: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jumlahMenu = 30;
        // Baris 407: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanMenu();
    // Baris 408: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 410: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (!muatDiskon()) {
        // Baris 411: Menyalin isi string sumber ke string tujuan.
        strcpy(kodeDiskon[0], "HEMAT10");
        // Baris 412: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenDiskon[0] = 10;
        // Baris 413: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        batasDiskon[0] = 20;
        // Baris 414: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        terpakaiDiskon[0] = 0;
        // Baris 415: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        aktifDiskon[0] = 1;

        // Baris 417: Menyalin isi string sumber ke string tujuan.
        strcpy(kodeDiskon[1], "MAKAN20");
        // Baris 418: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenDiskon[1] = 20;
        // Baris 419: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        batasDiskon[1] = 10;
        // Baris 420: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        terpakaiDiskon[1] = 0;
        // Baris 421: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        aktifDiskon[1] = 1;
        // Baris 422: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jumlahDiskon = 2;
        // Baris 423: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanDiskon();
    // Baris 424: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 426: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    muatRating();
    // Baris 427: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    muatTransaksi();
// Baris 428: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 430: Mendefinisikan fungsi cariPengguna sebagai bagian dari modularisasi program.
int cariPengguna(const char *nama) {
    // Baris 431: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 432: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) {
        // Baris 433: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (strcmp(namaPengguna[i], nama) == 0) return i;
    // Baris 434: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 435: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return -1;
// Baris 436: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 438: Mendefinisikan fungsi tampilBintang sebagai bagian dari modularisasi program.
void tampilBintang(int rating) {
    // Baris 439: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int penuh;
    // Baris 440: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int sisa;
    // Baris 441: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 443: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    penuh = rating / 10;
    // Baris 444: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    sisa = rating % 10;

    // Baris 446: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (sisa >= 8) {
        // Baris 447: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        penuh++;
        // Baris 448: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        sisa = 0;
    // Baris 449: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 451: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < penuh && i < 5; i++) {
        // Baris 452: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("*");
    // Baris 453: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 455: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (sisa >= 5 && penuh < 5) {
        // Baris 456: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("+");
    // Baris 457: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 458: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}


// Baris 461: Mendefinisikan fungsi inputRating sebagai bagian dari modularisasi program.
int inputRating() {
    // Baris 462: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char teks[20];
    // Baris 463: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nilai = 0;
    // Baris 464: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int angkaSetelahTitik = 0;
    // Baris 465: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int adaTitik = 0;
    // Baris 466: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int valid = 1;
    // Baris 467: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 469: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 470: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf("%19s", teks);
        // Baris 471: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        nilai = 0;
        // Baris 472: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        angkaSetelahTitik = 0;
        // Baris 473: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        adaTitik = 0;
        // Baris 474: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        valid = 1;

        // Baris 476: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; teks[i] != '\0'; i++) {
            // Baris 477: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (teks[i] >= '0' && teks[i] <= '9') {
                // Baris 478: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
                if (adaTitik == 0) {
                    // Baris 479: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                    nilai = nilai * 10 + (teks[i] - '0');
                // Baris 480: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
                } else {
                    // Baris 481: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
                    if (angkaSetelahTitik == 0) {
                        // Baris 482: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
                        if (teks[i] >= '0' && teks[i] <= '9') {
                            // Baris 483: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                            nilai = nilai * 10 + (teks[i] - '0');
                            // Baris 484: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                            angkaSetelahTitik = 1;
                        // Baris 485: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
                        }
                    // Baris 486: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
                    } else {
                        // Baris 487: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                        valid = 0;
                    // Baris 488: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
                    }
                // Baris 489: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
                }
            // Baris 490: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            } else if (teks[i] == '.' && adaTitik == 0) {
                // Baris 491: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                adaTitik = 1;
            // Baris 492: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            } else {
                // Baris 493: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                valid = 0;
            // Baris 494: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 495: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 497: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (valid == 1) {
            // Baris 498: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (adaTitik == 0) {
                // Baris 499: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                nilai = nilai * 10;
            // Baris 500: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
            // Baris 501: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (nilai >= 10 && nilai <= 50) {
                // Baris 502: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
                return nilai;
            // Baris 503: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 504: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 506: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Rating tidak valid. Masukkan rating 1.0 sampai 5.0: ");
    // Baris 507: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 508: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 510: Mendefinisikan fungsi halamanUtama sebagai bagian dari modularisasi program.
int halamanUtama() {
    // Baris 511: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int totalRating = 0;
    // Baris 512: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    float rataRating = 0;
    // Baris 513: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 515: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 516: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("                 RESTORAN NUSANTARA\n");
    // Baris 517: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("               Sistem Pemesanan Makanan\n");
    // Baris 518: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 520: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahRating; i++) {
        // Baris 521: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        totalRating = totalRating + nilaiRating[i];
    // Baris 522: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 524: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jumlahRating > 0) {
        // Baris 525: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        rataRating = (float)totalRating / jumlahRating / 10;
        // Baris 526: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Rating restoran : %.1f/5 (", rataRating);
        // Baris 527: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tampilBintang((int)(rataRating * 10 + 0.5));
        // Baris 528: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf(") dari %d penilaian\n", jumlahRating);
    // Baris 529: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else {
        // Baris 530: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Rating restoran : Belum ada penilaian\n");
    // Baris 531: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 533: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 534: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("1. Login\n");
    // Baris 535: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("2. Register\n");
    // Baris 536: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("0. Keluar\n");
    // Baris 537: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 538: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih menu: ");

    // Baris 540: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return inputAngka(0, 2);
// Baris 541: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 543: Mendefinisikan fungsi login sebagai bagian dari modularisasi program.
int login() {
    // Baris 544: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char nama[20];
    // Baris 545: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char sandi[20];
    // Baris 546: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int indeks;

    // Baris 548: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 549: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                              LOGIN                               |\n");
    // Baris 550: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 551: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Username (0 untuk kembali): ");
    // Baris 552: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
    scanf("%19s", nama);

    // Baris 554: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (strcmp(nama, "0") == 0) return 0;

    // Baris 556: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    indeks = cariPengguna(nama);
    // Baris 557: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (indeks == -1) {
        // Baris 558: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Username tidak ditemukan.\n");
        // Baris 559: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return 0;
    // Baris 560: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 562: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (statusBan[indeks]) {
        // Baris 563: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Akun sedang diblokir. Hubungi admin untuk unban.\n");
        // Baris 564: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return 0;
    // Baris 565: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 567: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Password: ");
    // Baris 568: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
    scanf("%19s", sandi);

    // Baris 570: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (strcmp(sandi, kataSandi[indeks]) == 0) {
        // Baris 571: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        salahLogin[indeks] = 0;
        // Baris 572: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanPengguna();
        // Baris 573: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        penggunaLogin = indeks;
        // Baris 574: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Login berhasil. Selamat datang, %s!\n", namaPengguna[indeks]);
        // Baris 575: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return 1;
    // Baris 576: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 578: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
    salahLogin[indeks]++;
    // Baris 579: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (salahLogin[indeks] >= 3) {
        // Baris 580: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        statusBan[indeks] = 1;
        // Baris 581: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Password salah 3 kali. Akun otomatis diblokir.\n");
    // Baris 582: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else {
        // Baris 583: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Password salah. Percobaan %d dari 3.\n", salahLogin[indeks]);
    // Baris 584: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 585: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    simpanPengguna();
    // Baris 586: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return 0;
// Baris 587: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 589: Mendefinisikan fungsi registerUser sebagai bagian dari modularisasi program.
void registerUser() {
    // Baris 590: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char nama[20];
    // Baris 591: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char sandi[20];

    // Baris 593: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 594: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                             REGISTER                             |\n");
    // Baris 595: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();

    // Baris 597: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jumlahPengguna >= MAKS_USER) {
        // Baris 598: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Data pengguna sudah penuh.\n");
        // Baris 599: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 600: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 602: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Username baru: ");
    // Baris 603: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
    scanf("%19s", nama);
    // Baris 604: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (cariPengguna(nama) != -1) {
        // Baris 605: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Username sudah digunakan. Masukkan yang lain: ");
        // Baris 606: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf("%19s", nama);
    // Baris 607: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 609: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Password baru: ");
    // Baris 610: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
    scanf("%19s", sandi);

    // Baris 612: Menyalin isi string sumber ke string tujuan.
    strcpy(namaPengguna[jumlahPengguna], nama);
    // Baris 613: Menyalin isi string sumber ke string tujuan.
    strcpy(kataSandi[jumlahPengguna], sandi);
    // Baris 614: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    statusAdmin[jumlahPengguna] = 0;
    // Baris 615: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    salahLogin[jumlahPengguna] = 0;
    // Baris 616: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    statusBan[jumlahPengguna] = 0;
    // Baris 617: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    hutangPengguna[jumlahPengguna] = 0;
    // Baris 618: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
    jumlahPengguna++;
    // Baris 619: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    simpanPengguna();

    // Baris 621: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Register berhasil. Silakan login.\n");
// Baris 622: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 624: Mendefinisikan fungsi tampilSatuJenisMenu sebagai bagian dari modularisasi program.
void tampilSatuJenisMenu(int jenis, int modePesan) {
    // Baris 625: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 626: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor = 0;
    // Baris 627: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char harga[40];

    // Baris 629: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\n%s\n", namaJenisMenu(jenis));
    // Baris 630: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 631: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("%-3s %-24s %-12s %-10s\n", "ID", "Nama", "Harga", "Status");
    // Baris 632: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 634: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahMenu; i++) {
        // Baris 635: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jenisMenu[i] == jenis) {
            // Baris 636: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            nomor++;
            // Baris 637: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
            formatRupiah(hargaMenu[i], harga);
            // Baris 638: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("%-3d %-24s Rp%-9s ", nomor, namaMenu[i], harga);
            // Baris 639: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (statusMenu[i] == 1) {
                // Baris 640: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                printf("Tersedia\n");
            // Baris 641: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            } else {
                // Baris 642: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                printf("Habis\n");
            // Baris 643: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 644: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 645: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 647: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (modePesan == 0) {
        // Baris 648: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisBiasa();
    // Baris 649: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 650: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 652: Mendefinisikan fungsi tampilSemuaMenu sebagai bagian dari modularisasi program.
void tampilSemuaMenu() {
    // Baris 653: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 654: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                           DAFTAR MENU                            |\n");
    // Baris 655: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 656: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilSatuJenisMenu(1, 0);
    // Baris 657: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilSatuJenisMenu(2, 0);
    // Baris 658: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilSatuJenisMenu(3, 0);
    // Baris 659: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
// Baris 660: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 662: Mendefinisikan fungsi pilihJenisPesanan sebagai bagian dari modularisasi program.
void pilihJenisPesanan() {
    // Baris 663: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 664: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                         JENIS PESANAN                            |\n");
    // Baris 665: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 666: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("1. Makan di tempat\n");
    // Baris 667: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("2. Dibawa pulang\n");
    // Baris 668: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 669: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih jenis pesanan: ");
    // Baris 670: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jenisPesanan = inputAngka(1, 2);
// Baris 671: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 673: Mendefinisikan fungsi tambahMenuKeKeranjang sebagai bagian dari modularisasi program.
void tambahMenuKeKeranjang(int jenis) {
    // Baris 674: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor;
    // Baris 675: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int jumlah;
    // Baris 676: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int indeks;
    // Baris 677: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 679: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilSatuJenisMenu(jenis, 1);
    // Baris 680: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nMasukkan ID %s (0 = lanjut): ", namaJenisMenu(jenis));

    // Baris 682: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 683: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        nomor = inputAngka(0, 10);
        // Baris 684: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (nomor == 0) return;

        // Baris 686: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        indeks = indeksMenu(jenis, nomor);
        // Baris 687: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (indeks == -1) {
            // Baris 688: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("ID menu tidak ditemukan. Pilih 1-10 atau 0: ");
            // Baris 689: Melewati sisa instruksi pada iterasi saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
        // Baris 690: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 692: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (!statusMenu[indeks]) {
            // Baris 693: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Menu tersebut sedang habis. Pilih menu lain: ");
            // Baris 694: Melewati sisa instruksi pada iterasi saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
        // Baris 695: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 697: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Jumlah %s: ", namaMenu[indeks]);
        // Baris 698: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jumlah = inputAngka(1, 99);

        // Baris 700: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; i < jumlahKeranjang; i++) {
            // Baris 701: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (keranjangMenu[i] == indeks) break;
        // Baris 702: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 704: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (i < jumlahKeranjang) {
            // Baris 705: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            keranjangJumlah[i] += jumlah;
        // Baris 706: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        } else {
            // Baris 707: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (jumlahKeranjang >= MAKS_KERANJANG) {
                // Baris 708: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                printf("Keranjang sudah penuh.\n");
                // Baris 709: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
                return;
            // Baris 710: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
            // Baris 711: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            keranjangMenu[jumlahKeranjang] = indeks;
            // Baris 712: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            keranjangJumlah[jumlahKeranjang] = jumlah;
            // Baris 713: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            jumlahKeranjang++;
        // Baris 714: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 716: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("%s x%d masuk ke pesanan.\n", namaMenu[indeks], jumlah);
        // Baris 717: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Tambah %s lagi (0 = lanjut): ", namaJenisMenu(jenis));
    // Baris 718: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 719: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 721: Mendefinisikan fungsi pesanMenuBerurutan sebagai bagian dari modularisasi program.
void pesanMenuBerurutan() {
    // Baris 722: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 723: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                       PEMILIHAN MENU                            |\n");
    // Baris 724: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 725: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Urutan: Makanan -> ENTER -> Minuman -> ENTER -> Cemilan -> ENTER\n");
    // Baris 726: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 728: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tambahMenuKeKeranjang(1);
    // Baris 729: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nMakanan selesai. Tekan ENTER untuk masuk ke Minuman...");
    // Baris 730: Membaca satu karakter dari input, digunakan antara lain untuk menangani ENTER atau membersihkan sisa input.
    getchar();

    // Baris 732: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tambahMenuKeKeranjang(2);
    // Baris 733: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nMinuman selesai. Tekan ENTER untuk masuk ke Cemilan...");
    // Baris 734: Membaca satu karakter dari input, digunakan antara lain untuk menangani ENTER atau membersihkan sisa input.
    getchar();

    // Baris 736: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tambahMenuKeKeranjang(3);
    // Baris 737: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nCemilan selesai. Tekan ENTER untuk menyelesaikan pesanan...");
    // Baris 738: Membaca satu karakter dari input, digunakan antara lain untuk menangani ENTER atau membersihkan sisa input.
    getchar();
// Baris 739: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 741: Mendefinisikan fungsi hitungSubtotal sebagai bagian dari modularisasi program.
int hitungSubtotal() {
    // Baris 742: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int subtotal = 0;
    // Baris 743: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 744: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahKeranjang; i++) {
        // Baris 745: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        subtotal += (int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i];
    // Baris 746: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 747: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return subtotal;
// Baris 748: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 750: Mendefinisikan fungsi tampilKeranjang sebagai bagian dari modularisasi program.
void tampilKeranjang() {
    // Baris 751: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 752: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char harga[40];
    // Baris 753: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char totalHarga[40];

    // Baris 755: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\n");
    // Baris 756: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 757: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("%-4s %-28s %-8s %-14s %-14s\n", "No", "Menu", "Jumlah", "Harga", "Total");
    // Baris 758: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 760: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahKeranjang; i++) {
        // Baris 761: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah(hargaMenu[keranjangMenu[i]], harga);
        // Baris 762: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah((int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], totalHarga);
        // Baris 763: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("%-4d %-28s %-8d Rp%-12s Rp%-12s\n", i + 1, namaMenu[keranjangMenu[i]], keranjangJumlah[i], harga, totalHarga);
    // Baris 764: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 765: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
// Baris 766: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 768: Mendefinisikan fungsi batalkanMenu sebagai bagian dari modularisasi program.
void batalkanMenu() {
    // Baris 769: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor;
    // Baris 770: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int jumlah;
    // Baris 771: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 773: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jumlahKeranjang == 0) {
        // Baris 774: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Keranjang kosong.\n");
        // Baris 775: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 776: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 778: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilKeranjang();
    // Baris 779: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Nomor menu yang dibatalkan (0 = kembali): ");
    // Baris 780: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    nomor = inputAngka(0, jumlahKeranjang);
    // Baris 781: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (nomor == 0) return;

    // Baris 783: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Jumlah yang dibatalkan: ");
    // Baris 784: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jumlah = inputAngka(1, keranjangJumlah[nomor - 1]);
    // Baris 785: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    keranjangJumlah[nomor - 1] -= jumlah;

    // Baris 787: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (keranjangJumlah[nomor - 1] == 0) {
        // Baris 788: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = nomor - 1; i < jumlahKeranjang - 1; i++) {
            // Baris 789: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            keranjangMenu[i] = keranjangMenu[i + 1];
            // Baris 790: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            keranjangJumlah[i] = keranjangJumlah[i + 1];
        // Baris 791: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 792: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        jumlahKeranjang--;
    // Baris 793: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 795: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pesanan berhasil diperbarui.\n");
// Baris 796: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 798: Mendefinisikan fungsi tampilDiskon sebagai bagian dari modularisasi program.
void tampilDiskon() {
    // Baris 799: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;

    // Baris 801: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\n");
    // Baris 802: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 803: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("%-4s %-14s %-8s %-8s %-10s %s\n", "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
    // Baris 804: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 806: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahDiskon; i++) {
        // Baris 807: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("%-4d %-14s %d%%       %-8d %-10d ", i + 1, kodeDiskon[i], persenDiskon[i], batasDiskon[i], terpakaiDiskon[i]);
        // Baris 808: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (!aktifDiskon[i]) printf("Nonaktif\n");
        // Baris 809: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas habis\n");
        // Baris 810: Menjalankan blok alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else printf("Aktif\n");
    // Baris 811: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 812: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
// Baris 813: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 815: Mendefinisikan fungsi pilihDiskon sebagai bagian dari modularisasi program.
void pilihDiskon() {
    // Baris 816: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char masukan[20];
    // Baris 817: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 818: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int ditemukan;

    // Baris 820: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    persenTerpilih = 0;
    // Baris 821: Menyalin isi string sumber ke string tujuan.
    strcpy(kodeTerpilih, "");

    // Baris 823: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nKODE DISKON\n");
    // Baris 824: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilDiskon();
    // Baris 825: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Ketik 0 jika tidak memakai diskon.\n");

    // Baris 827: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 828: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kode diskon: ");
        // Baris 829: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf("%19s", masukan);
        // Baris 830: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (strcmp(masukan, "0") == 0) return;

        // Baris 832: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        ditemukan = 0;
        // Baris 833: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; i < jumlahDiskon; i++) {
            // Baris 834: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (strcmp(masukan, kodeDiskon[i]) == 0) {
                // Baris 835: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                ditemukan = 1;
                // Baris 836: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
                if (!aktifDiskon[i]) printf("Kode diskon sedang nonaktif.\n");
                // Baris 837: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
                else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas pemakaian kode diskon sudah habis.\n");
                // Baris 838: Menjalankan blok alternatif ketika kondisi sebelumnya tidak terpenuhi.
                else {
                    // Baris 839: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                    persenTerpilih = persenDiskon[i];
                    // Baris 840: Menyalin isi string sumber ke string tujuan.
                    strcpy(kodeTerpilih, kodeDiskon[i]);
                    // Baris 841: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                    printf("Diskon %d%% berhasil dipilih.\n", persenTerpilih);
                    // Baris 842: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
                    return;
                // Baris 843: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
                }
                // Baris 844: Menghentikan perulangan atau keluar dari blok switch saat kondisi yang diperlukan tercapai.
                break;
            // Baris 845: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 846: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 847: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (!ditemukan) printf("Kode diskon tidak ditemukan.\n");
    // Baris 848: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 849: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 851: Mendefinisikan fungsi konfirmasiPesanan sebagai bagian dari modularisasi program.
int konfirmasiPesanan() {
    // Baris 852: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;
    // Baris 853: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int subtotal;
    // Baris 854: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int diskon;
    // Baris 855: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int total;

    // Baris 857: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 858: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        subtotal = hitungSubtotal();
        // Baris 859: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        diskon = subtotal * persenTerpilih / 100;
        // Baris 860: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        total = subtotal - diskon;

            // Baris 862: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            garisHalaman();
        // Baris 863: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("|                       KONFIRMASI PESANAN                       |\n");
        // Baris 864: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisHalaman();
        // Baris 865: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Jenis pesanan : %s\n", namaJenisPesanan(jenisPesanan));
        // Baris 866: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kode diskon   : %s", persenTerpilih > 0 ? kodeTerpilih : "Tidak ada");
        // Baris 867: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (persenTerpilih > 0) printf(" (%d%%)", persenTerpilih);
        // Baris 868: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("\n");
        // Baris 869: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tampilKeranjang();
        // Baris 870: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
        // Baris 871: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Diskon   : "); tampilHarga(diskon); printf("\n");
        // Baris 872: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Total    : "); tampilHarga(total); printf("\n");
        // Baris 873: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisBiasa();
        // Baris 874: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[1] Lanjut pembayaran\n");
        // Baris 875: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[2] Batalkan sebagian menu\n");
        // Baris 876: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[3] Tambah menu\n");
        // Baris 877: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[0] Batalkan semua\n");
        // Baris 878: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Pilih: ");
        // Baris 879: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        pilihan = inputAngka(0, 3);

        // Baris 881: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 1) return 1;
        // Baris 882: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 2) batalkanMenu();
        // Baris 883: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (pilihan == 3) pesanMenuBerurutan();
        // Baris 884: Menjalankan blok alternatif ketika kondisi sebelumnya tidak terpenuhi.
        else return 0;

        // Baris 886: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jumlahKeranjang == 0) return 0;
    // Baris 887: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 888: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 890: Mendefinisikan fungsi tampilDana sebagai bagian dari modularisasi program.
void tampilDana() {
    // Baris 891: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 892: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                       TRANSFER DANA                           |\n");
    // Baris 893: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 894: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Penerima : RESTORAN NUSANTARA\n");
    // Baris 895: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("DANA     : 082142816496\n");
    // Baris 896: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Silakan transfer sesuai total pembayaran.\n");
    // Baris 897: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
// Baris 898: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 900: Mendefinisikan fungsi tampilStruk sebagai bagian dari modularisasi program.
void tampilStruk(int subtotal, int diskon, int tip, int totalBayar, int metode, int uangBayar, int kembalian, int hutang) {
    // Baris 901: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 902: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char harga[40];
    // Baris 903: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char jumlahHarga[40];

    // Baris 905: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 906: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                         STRUK PEMBAYARAN                       |\n");
    // Baris 907: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 908: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pelanggan : %s\n", namaPengguna[penggunaLogin]);
    // Baris 909: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Jenis     : %s\n", namaJenisPesanan(jenisPesanan));
    // Baris 910: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Metode    : %s\n", namaMetode(metode));
    // Baris 911: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (metode == 2) printf("DANA      : 082142816496\n");
    // Baris 912: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 914: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahKeranjang; i++) {
        // Baris 915: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah(hargaMenu[keranjangMenu[i]], harga);
        // Baris 916: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah((int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], jumlahHarga);
        // Baris 917: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("%-25s %2dx Rp%-9s = Rp%s\n", namaMenu[keranjangMenu[i]], keranjangJumlah[i], harga, jumlahHarga);
    // Baris 918: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 920: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 921: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
    // Baris 922: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Diskon   : "); tampilHarga(diskon);
    // Baris 923: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (persenTerpilih > 0) printf(" (%s %d%%)", kodeTerpilih, persenTerpilih);
    // Baris 924: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\n");
    // Baris 925: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (tip > 0) {
        // Baris 926: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Tip      : "); tampilHarga(tip); printf("\n");
    // Baris 927: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 928: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("TOTAL    : "); tampilHarga(totalBayar); printf("\n");

    // Baris 930: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (metode == 1) {
        // Baris 931: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Dibayar  : "); tampilHarga(uangBayar); printf("\n");
        // Baris 932: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (hutang > 0) {
            // Baris 933: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Hutang   : "); tampilHarga(hutang); printf("\n");
            // Baris 934: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Total hutang kamu: "); tampilHarga(hutangPengguna[penggunaLogin]); printf("\n");
        // Baris 935: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        } else {
            // Baris 936: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Kembali  : "); tampilHarga(kembalian); printf("\n");
        // Baris 937: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 938: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 940: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 941: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|             TERIMA KASIH TELAH MEMESAN!                       |\n");
    // Baris 942: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
// Baris 943: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 945: Mendefinisikan fungsi pilihTip sebagai bagian dari modularisasi program.
int pilihTip() {
    // Baris 946: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;

    // Baris 948: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 949: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Mau memberi tip untuk restoran?\n");
    // Baris 950: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[1] Tanpa tip\n");
    // Baris 951: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[2] Rp2.000\n");
    // Baris 952: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[3] Rp5.000\n");
    // Baris 953: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[4] Rp10.000\n");
    // Baris 954: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[5] Nominal lain\n");
    // Baris 955: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih: ");
    // Baris 956: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    pilihan = inputAngka(1, 5);

    // Baris 958: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 1) return 0;
    // Baris 959: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 2) return 2000;
    // Baris 960: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 3) return 5000;
    // Baris 961: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 4) return 10000;

    // Baris 963: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Nominal tip: Rp");
    // Baris 964: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return inputHarga();
// Baris 965: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 967: Mendefinisikan fungsi pembayaran sebagai bagian dari modularisasi program.
void pembayaran() {
    // Baris 968: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int metode;
    // Baris 969: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 970: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int subtotal = hitungSubtotal();
    // Baris 971: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int diskon = subtotal * persenTerpilih / 100;
    // Baris 972: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int total = subtotal - diskon;
    // Baris 973: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int tip;
    // Baris 974: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int totalBayar;
    // Baris 975: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int uangBayar = 0;
    // Baris 976: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int kembalian = 0;
    // Baris 977: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int hutang = 0;
    // Baris 978: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char teksTotal[40];
    // Baris 979: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char teksKurang[40];
    // Baris 980: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char teksBayar[40];

    // Baris 982: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 983: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                         PEMBAYARAN                            |\n");
    // Baris 984: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 985: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Total pesanan    : "); tampilHarga(total); printf("\n");
    // Baris 986: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    tip = pilihTip();
    // Baris 987: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    totalBayar = total + tip;
    // Baris 988: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 989: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Tip              : "); tampilHarga(tip); printf("\n");
    // Baris 990: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Total pembayaran : "); tampilHarga(totalBayar); printf("\n\n");
    // Baris 991: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[1] Tunai\n");
    // Baris 992: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[2] Transfer DANA\n");
    // Baris 993: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 994: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih metode pembayaran: ");
    // Baris 995: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    metode = inputAngka(1, 2);

    // Baris 997: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (metode == 1) {
        // Baris 998: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Uang dibayarkan: Rp");
        // Baris 999: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
        while (1) {
            // Baris 1000: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            uangBayar = inputHarga();
            // Baris 1001: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (uangBayar >= totalBayar) break;

            // Baris 1003: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
            formatRupiah(totalBayar, teksTotal);
            // Baris 1004: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
            formatRupiah(totalBayar - uangBayar, teksKurang);
            // Baris 1005: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
            formatRupiah(uangBayar, teksBayar);
            // Baris 1006: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Uang kurang Rp%s. Minimal pembayaran Rp%s.\n", teksKurang, teksTotal);
            // Baris 1007: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("[1] Masukkan uang lagi\n");
            // Baris 1008: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("[2] Bayar Rp%s sekarang, sisanya Rp%s jadi hutang\n", teksBayar, teksKurang);
            // Baris 1009: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Pilih: ");
            // Baris 1010: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (inputAngka(1, 2) == 2) {
                // Baris 1011: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                hutang = totalBayar - uangBayar;
                // Baris 1012: Menghentikan perulangan atau keluar dari blok switch saat kondisi yang diperlukan tercapai.
                break;
            // Baris 1013: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
            // Baris 1014: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Uang dibayarkan: Rp");
        // Baris 1015: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 1017: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (hutang > 0) {
            // Baris 1018: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            hutangPengguna[penggunaLogin] += hutang;
            // Baris 1019: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            simpanPengguna();
        // Baris 1020: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        } else {
            // Baris 1021: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            kembalian = uangBayar - totalBayar;
        // Baris 1022: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 1023: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else {
        // Baris 1024: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tampilDana();
        // Baris 1025: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("\nTekan ENTER setelah transfer selesai...");
        // Baris 1026: Membaca satu karakter dari input, digunakan antara lain untuk menangani ENTER atau membersihkan sisa input.
        getchar();
    // Baris 1027: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1029: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jumlahTransaksi < MAKS_TRANSAKSI) {
        // Baris 1030: Menyalin isi string sumber ke string tujuan.
        strcpy(transaksiPengguna[jumlahTransaksi], namaPengguna[penggunaLogin]);
        // Baris 1031: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        transaksiJenis[jumlahTransaksi] = jenisPesanan;
        // Baris 1032: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        transaksiMetode[jumlahTransaksi] = metode;
        // Baris 1033: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        transaksiSubtotal[jumlahTransaksi] = subtotal;
        // Baris 1034: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        transaksiDiskon[jumlahTransaksi] = diskon;
        // Baris 1035: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        transaksiTotal[jumlahTransaksi] = total;
        // Baris 1036: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        transaksiTip[jumlahTransaksi] = tip;

        // Baris 1038: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; i < jumlahKeranjang; i++) {
            // Baris 1039: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
            transaksiJumlahItem[jumlahTransaksi][keranjangMenu[i]] += keranjangJumlah[i];
        // Baris 1040: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1041: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahTransaksi++;
        // Baris 1042: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanTransaksi();
    // Baris 1043: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1045: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (persenTerpilih > 0) {
        // Baris 1046: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; i < jumlahDiskon; i++) {
            // Baris 1047: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (strcmp(kodeTerpilih, kodeDiskon[i]) == 0) {
                // Baris 1048: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
                terpakaiDiskon[i]++;
                // Baris 1049: Menghentikan perulangan atau keluar dari blok switch saat kondisi yang diperlukan tercapai.
                break;
            // Baris 1050: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 1051: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1052: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanDiskon();
    // Baris 1053: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1055: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilStruk(subtotal, diskon, tip, totalBayar, metode, uangBayar, kembalian, hutang);
// Baris 1056: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1058: Mendefinisikan fungsi beriRating sebagai bagian dari modularisasi program.
void beriRating() {
    // Baris 1059: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (jumlahRating >= 100) return;
    // Baris 1060: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nBeri rating restoran (1.0-5.0): ");
    // Baris 1061: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    nilaiRating[jumlahRating] = inputRating();
    // Baris 1062: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Rating kamu: %.1f/5 (", (float)nilaiRating[jumlahRating] / 10);
    // Baris 1063: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilBintang(nilaiRating[jumlahRating]);
    // Baris 1064: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf(")\n");
    // Baris 1065: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
    jumlahRating++;
    // Baris 1066: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    simpanRating();
    // Baris 1067: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Terima kasih atas ratingnya.\n");
// Baris 1068: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1070: Mendefinisikan fungsi bayarHutang sebagai bagian dari modularisasi program.
void bayarHutang() {
    // Baris 1071: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int jumlah;
    // Baris 1072: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char teks[40];

    // Baris 1074: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1075: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                        BAYAR HUTANG                            |\n");
    // Baris 1076: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();

    // Baris 1078: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (hutangPengguna[penggunaLogin] == 0) {
        // Baris 1079: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kamu tidak punya hutang.\n");
        // Baris 1080: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 1081: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1083: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Hutang kamu : "); tampilHarga(hutangPengguna[penggunaLogin]); printf("\n");
    // Baris 1084: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1085: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[1] Bayar / cicil\n");
    // Baris 1086: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[0] Kembali\n");
    // Baris 1087: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih: ");
    // Baris 1088: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (inputAngka(0, 1) == 0) return;

    // Baris 1090: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Jumlah cicilan: Rp");
    // Baris 1091: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 1092: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jumlah = inputHarga();
        // Baris 1093: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jumlah <= hutangPengguna[penggunaLogin]) break;
        // Baris 1094: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah(hutangPengguna[penggunaLogin], teks);
        // Baris 1095: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Melebihi hutang. Maksimal Rp%s: Rp", teks);
    // Baris 1096: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1098: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    hutangPengguna[penggunaLogin] -= jumlah;
    // Baris 1099: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    simpanPengguna();

    // Baris 1101: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1102: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Cicilan diterima : "); tampilHarga(jumlah); printf("\n");
    // Baris 1103: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Sisa hutang      : "); tampilHarga(hutangPengguna[penggunaLogin]); printf("\n");
    // Baris 1104: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (hutangPengguna[penggunaLogin] == 0) printf("Hutang kamu sudah lunas. Terima kasih!\n");
// Baris 1105: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1107: Mendefinisikan fungsi halamanUser sebagai bagian dari modularisasi program.
void halamanUser() {
    // Baris 1108: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;
    // Baris 1109: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pesanLagi = 1;

    // Baris 1111: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (pesanLagi) {
        // Baris 1112: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jumlahKeranjang = 0;
        // Baris 1113: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenTerpilih = 0;
        // Baris 1114: Menyalin isi string sumber ke string tujuan.
        strcpy(kodeTerpilih, "");

            // Baris 1116: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            garisHalaman();
        // Baris 1117: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("|                    PEMESANAN PELANGGAN                         |\n");
        // Baris 1118: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisHalaman();
        // Baris 1119: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Pengguna : %s\n", namaPengguna[penggunaLogin]);
        // Baris 1120: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (hutangPengguna[penggunaLogin] > 0) {
            // Baris 1121: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Hutang   : "); tampilHarga(hutangPengguna[penggunaLogin]); printf("\n");
        // Baris 1122: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1123: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisBiasa();
        // Baris 1124: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[1] Mulai pesan\n");
        // Baris 1125: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[2] Lihat menu\n");
        // Baris 1126: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[3] Bayar hutang\n");
        // Baris 1127: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[0] Logout\n");
        // Baris 1128: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisHalaman();
        // Baris 1129: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Pilih: ");
        // Baris 1130: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        pilihan = inputAngka(0, 3);

        // Baris 1132: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 0) return;
        // Baris 1133: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 3) {
            // Baris 1134: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            bayarHutang();
            // Baris 1135: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tungguEnter();
            // Baris 1136: Melewati sisa instruksi pada iterasi saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
        // Baris 1137: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1138: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 2) {
            // Baris 1139: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tampilSemuaMenu();
            // Baris 1140: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tungguEnter();
            // Baris 1141: Melewati sisa instruksi pada iterasi saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
        // Baris 1142: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 1144: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        pilihJenisPesanan();
        // Baris 1145: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        pesanMenuBerurutan();

        // Baris 1147: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jumlahKeranjang == 0) {
            // Baris 1148: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Tidak ada menu yang dipilih.\n");
            // Baris 1149: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tungguEnter();
            // Baris 1150: Melewati sisa instruksi pada iterasi saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
        // Baris 1151: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 1153: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        pilihDiskon();

        // Baris 1155: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (!konfirmasiPesanan()) {
            // Baris 1156: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Pesanan dibatalkan.\n");
            // Baris 1157: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tungguEnter();
            // Baris 1158: Melewati sisa instruksi pada iterasi saat ini dan melanjutkan ke iterasi berikutnya.
            continue;
        // Baris 1159: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }

        // Baris 1161: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        pembayaran();
        // Baris 1162: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        beriRating();

        // Baris 1164: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("\n[1] Pesan lagi\n");
        // Baris 1165: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[2] Kembali ke menu pengguna\n");
        // Baris 1166: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Pilih: ");
        // Baris 1167: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (inputAngka(1, 2) == 2) pesanLagi = 0;
    // Baris 1168: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 1169: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1171: Mendefinisikan fungsi ubahMenu sebagai bagian dari modularisasi program.
void ubahMenu() {
    // Baris 1172: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int jenis;
    // Baris 1173: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor;
    // Baris 1174: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int indeks;
    // Baris 1175: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;
    // Baris 1176: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int jenisBaru;
    // Baris 1177: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 1178: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char namaBaru[40];

    // Baris 1180: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    tampilSemuaMenu();
    // Baris 1181: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("\nJenis menu: 1. Makanan  2. Minuman  3. Cemilan\n");
    // Baris 1182: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih jenis: ");
    // Baris 1183: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    jenis = inputAngka(1, 3);
    // Baris 1184: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("ID menu (1-10): ");
    // Baris 1185: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    nomor = inputAngka(1, 10);
    // Baris 1186: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    indeks = indeksMenu(jenis, nomor);

    // Baris 1188: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (indeks == -1) {
        // Baris 1189: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Menu tidak ditemukan.\n");
        // Baris 1190: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 1191: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1193: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1194: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Menu   : %s\n", namaMenu[indeks]);
    // Baris 1195: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Harga  : "); tampilHarga(hargaMenu[indeks]); printf("\n");
    // Baris 1196: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Jenis  : %s\n", namaJenisMenu(jenisMenu[indeks]));
    // Baris 1197: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Status : %s\n", statusMenu[indeks] ? "Tersedia" : "Habis");
    // Baris 1198: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1199: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[1] Ubah nama\n");
    // Baris 1200: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[2] Ubah harga\n");
    // Baris 1201: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[3] Ubah jenis\n");
    // Baris 1202: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[4] Ubah status\n");
    // Baris 1203: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[0] Batal\n");
    // Baris 1204: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih: ");
    // Baris 1205: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    pilihan = inputAngka(0, 4);

    // Baris 1207: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 1) {
        // Baris 1208: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Nama baru: ");
        // Baris 1209: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf(" %39[^\n]", namaBaru);
        // Baris 1210: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; namaBaru[i] != '\0'; i++) {
            // Baris 1211: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (namaBaru[i] == '|') namaBaru[i] = ' ';
        // Baris 1212: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1213: Menyalin isi string sumber ke string tujuan.
        strcpy(namaMenu[indeks], namaBaru);
    // Baris 1214: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else if (pilihan == 2) {
        // Baris 1215: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Harga baru: Rp");
        // Baris 1216: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        hargaMenu[indeks] = (int)inputHarga();
    // Baris 1217: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else if (pilihan == 3) {
        // Baris 1218: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("1. Makanan\n2. Minuman\n3. Cemilan\nPilih jenis baru: ");
        // Baris 1219: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jenisBaru = inputAngka(1, 3);
        // Baris 1220: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        jenisMenu[indeks] = jenisBaru;
    // Baris 1221: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else if (pilihan == 4) {
        // Baris 1222: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        statusMenu[indeks] = !statusMenu[indeks];
    // Baris 1223: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else {
        // Baris 1224: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 1225: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1227: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    simpanMenu();
    // Baris 1228: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Menu berhasil diperbarui.\n");
// Baris 1229: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1231: Mendefinisikan fungsi banUser sebagai bagian dari modularisasi program.
void banUser() {
    // Baris 1232: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 1233: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor = 0;
    // Baris 1234: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;

    // Baris 1236: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1237: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                            BAN USER                              |\n");
    // Baris 1238: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();

    // Baris 1240: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) {
        // Baris 1241: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (!statusAdmin[i] && !statusBan[i]) {
            // Baris 1242: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            nomor++;
            // Baris 1243: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("[%d] %s\n", nomor, namaPengguna[i]);
        // Baris 1244: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 1245: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1247: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (nomor == 0) {
        // Baris 1248: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Tidak ada user yang dapat di-ban.\n");
        // Baris 1249: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 1250: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1252: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih user (0 = kembali): ");
    // Baris 1253: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    pilihan = inputAngka(0, nomor);
    // Baris 1254: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 0) return;

    // Baris 1256: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    nomor = 0;
    // Baris 1257: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) {
        // Baris 1258: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (!statusAdmin[i] && !statusBan[i]) {
            // Baris 1259: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            nomor++;
            // Baris 1260: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (nomor == pilihan) {
                // Baris 1261: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                statusBan[i] = 1;
                // Baris 1262: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                simpanPengguna();
                // Baris 1263: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                printf("User %s berhasil di-ban.\n", namaPengguna[i]);
                // Baris 1264: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
                return;
            // Baris 1265: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 1266: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 1267: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 1268: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1270: Mendefinisikan fungsi unbanUser sebagai bagian dari modularisasi program.
void unbanUser() {
    // Baris 1271: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 1272: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor = 0;
    // Baris 1273: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;

    // Baris 1275: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1276: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                           UNBAN USER                             |\n");
    // Baris 1277: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();

    // Baris 1279: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) {
        // Baris 1280: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (statusBan[i]) {
            // Baris 1281: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            nomor++;
            // Baris 1282: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("[%d] %s\n", nomor, namaPengguna[i]);
        // Baris 1283: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 1284: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1286: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (nomor == 0) {
        // Baris 1287: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Tidak ada user yang sedang di-ban.\n");
        // Baris 1288: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
        return;
    // Baris 1289: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1291: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih user (0 = kembali): ");
    // Baris 1292: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    pilihan = inputAngka(0, nomor);
    // Baris 1293: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 0) return;

    // Baris 1295: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    nomor = 0;
    // Baris 1296: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) {
        // Baris 1297: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (statusBan[i]) {
            // Baris 1298: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            nomor++;
            // Baris 1299: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (nomor == pilihan) {
                // Baris 1300: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                statusBan[i] = 0;
                // Baris 1301: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                salahLogin[i] = 0;
                // Baris 1302: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
                simpanPengguna();
                // Baris 1303: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                printf("User %s berhasil di-unban.\n", namaPengguna[i]);
                // Baris 1304: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
                return;
            // Baris 1305: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 1306: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 1307: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 1308: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1310: Mendefinisikan fungsi kelolaDiskon sebagai bagian dari modularisasi program.
void kelolaDiskon() {
    // Baris 1311: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;
    // Baris 1312: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 1313: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int nomor;
    // Baris 1314: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char kodeBaru[20];
    // Baris 1315: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int persenBaru;
    // Baris 1316: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int batasBaru;
    // Baris 1317: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int statusBaru;

    // Baris 1319: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1320: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                       KELOLA KODE DISKON                       |\n");
    // Baris 1321: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1322: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("%-4s %-14s %-8s %-8s %-10s %s\n", "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
    // Baris 1323: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1324: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahDiskon; i++) {
        // Baris 1325: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("%-4d %-14s %d%%       %-8d %-10d %s\n", i + 1, kodeDiskon[i], persenDiskon[i], batasDiskon[i], terpakaiDiskon[i], aktifDiskon[i] ? "Aktif" : "Nonaktif");
    // Baris 1326: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 1327: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1328: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[1] Tambah kode\n");
    // Baris 1329: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[2] Ubah kode, persen, atau batas\n");
    // Baris 1330: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[3] Aktifkan/nonaktifkan\n");
    // Baris 1331: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("[0] Kembali\n");
    // Baris 1332: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pilih: ");
    // Baris 1333: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
    pilihan = inputAngka(0, 3);

    // Baris 1335: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 0) return;

    // Baris 1337: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
    if (pilihan == 1) {
        // Baris 1338: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jumlahDiskon >= MAKS_DISKON) {
            // Baris 1339: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("Jumlah kode diskon sudah penuh.\n");
            // Baris 1340: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
            return;
        // Baris 1341: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1342: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kode baru: ");
        // Baris 1343: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf("%19s", kodeBaru);
        // Baris 1344: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; i < jumlahDiskon; i++) {
            // Baris 1345: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (strcmp(kodeBaru, kodeDiskon[i]) == 0) {
                // Baris 1346: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
                printf("Kode sudah ada.\n");
                // Baris 1347: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
                return;
            // Baris 1348: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
        // Baris 1349: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1350: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Persen diskon: ");
        // Baris 1351: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenBaru = inputAngka(1, 90);
        // Baris 1352: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Batas pemakaian: ");
        // Baris 1353: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        batasBaru = inputAngka(1, 9999);
        // Baris 1354: Menyalin isi string sumber ke string tujuan.
        strcpy(kodeDiskon[jumlahDiskon], kodeBaru);
        // Baris 1355: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenDiskon[jumlahDiskon] = persenBaru;
        // Baris 1356: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        batasDiskon[jumlahDiskon] = batasBaru;
        // Baris 1357: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        terpakaiDiskon[jumlahDiskon] = 0;
        // Baris 1358: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        aktifDiskon[jumlahDiskon] = 1;
        // Baris 1359: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
        jumlahDiskon++;
        // Baris 1360: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanDiskon();
        // Baris 1361: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kode diskon berhasil ditambahkan.\n");
    // Baris 1362: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else if (pilihan == 2) {
        // Baris 1363: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jumlahDiskon == 0) return;
        // Baris 1364: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Nomor kode yang diubah: ");
        // Baris 1365: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        nomor = inputAngka(1, jumlahDiskon) - 1;
        // Baris 1366: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kode baru: ");
        // Baris 1367: Membaca masukan dari pengguna atau data dari berkas dan menyimpannya ke variabel yang ditentukan.
        scanf("%19s", kodeBaru);
        // Baris 1368: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Persen baru: ");
        // Baris 1369: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenBaru = inputAngka(1, 90);
        // Baris 1370: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Batas baru: ");
        // Baris 1371: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        batasBaru = inputAngka(1, 9999);
        // Baris 1372: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Aktif? 1=ya, 0=tidak: ");
        // Baris 1373: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        statusBaru = inputAngka(0, 1);
        // Baris 1374: Menyalin isi string sumber ke string tujuan.
        strcpy(kodeDiskon[nomor], kodeBaru);
        // Baris 1375: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        persenDiskon[nomor] = persenBaru;
        // Baris 1376: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        batasDiskon[nomor] = batasBaru;
        // Baris 1377: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        aktifDiskon[nomor] = statusBaru;
        // Baris 1378: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanDiskon();
        // Baris 1379: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Kode diskon berhasil diubah.\n");
    // Baris 1380: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    } else {
        // Baris 1381: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (jumlahDiskon == 0) return;
        // Baris 1382: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Nomor kode: ");
        // Baris 1383: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        nomor = inputAngka(1, jumlahDiskon) - 1;
        // Baris 1384: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        aktifDiskon[nomor] = !aktifDiskon[nomor];
        // Baris 1385: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        simpanDiskon();
        // Baris 1386: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Status %s: %s\n", kodeDiskon[nomor], aktifDiskon[nomor] ? "Aktif" : "Nonaktif");
    // Baris 1387: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 1388: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1390: Mendefinisikan fungsi laporanTransaksi sebagai bagian dari modularisasi program.
void laporanTransaksi() {
    // Baris 1391: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int i;
    // Baris 1392: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int j;
    // Baris 1393: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pendapatanKotor = 0;
    // Baris 1394: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int totalDiskon = 0;
    // Baris 1395: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pendapatanBersih = 0;
    // Baris 1396: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int totalItemTerjual = 0;
    // Baris 1397: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int totalHutang = 0;
    // Baris 1398: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int totalTip = 0;
    // Baris 1399: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    char harga[40];

    // Baris 1401: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1402: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                       LAPORAN TRANSAKSI                        |\n");
    // Baris 1403: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();

    // Baris 1405: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahTransaksi; i++) {
        // Baris 1406: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        pendapatanKotor += transaksiSubtotal[i];
        // Baris 1407: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        totalDiskon += transaksiDiskon[i];
        // Baris 1408: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        totalTip += transaksiTip[i];
        // Baris 1409: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        pendapatanBersih += transaksiTotal[i];
        // Baris 1410: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (j = 0; j < jumlahMenu; j++) totalItemTerjual += transaksiJumlahItem[i][j];
    // Baris 1411: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1413: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahPengguna; i++) totalHutang += hutangPengguna[i];

    // Baris 1415: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Jumlah transaksi  : %d\n", jumlahTransaksi);
    // Baris 1416: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Total item terjual: %d\n", totalItemTerjual);
    // Baris 1417: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pendapatan kotor  : "); tampilHarga(pendapatanKotor); printf("\n");
    // Baris 1418: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Total diskon      : "); tampilHarga(totalDiskon); printf("\n");
    // Baris 1419: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Pendapatan bersih : "); tampilHarga(pendapatanBersih); printf("\n");
    // Baris 1420: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Total tip         : "); tampilHarga(totalTip); printf("\n");
    // Baris 1421: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("Hutang belum lunas: "); tampilHarga(totalHutang); printf("\n");

    // Baris 1423: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1424: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("JUMLAH TERJUAL PER ITEM\n");
    // Baris 1425: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1426: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("%-4s %-30s %-12s %-10s\n", "ID", "Nama Item", "Kategori", "Terjual");
    // Baris 1427: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 1429: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (j = 1; j <= 3; j++) {
        // Baris 1430: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
        int nomor = 0;
        // Baris 1431: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        for (i = 0; i < jumlahMenu; i++) {
            // Baris 1432: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
            int jumlahTerjual = 0;
            // Baris 1433: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
            int transaksi;
            // Baris 1434: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (jenisMenu[i] != j) continue;
            // Baris 1435: Mengubah nilai penghitung dengan menambah satu, biasanya digunakan dalam proses perulangan.
            nomor++;
            // Baris 1436: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
            for (transaksi = 0; transaksi < jumlahTransaksi; transaksi++) jumlahTerjual += transaksiJumlahItem[transaksi][i];
            // Baris 1437: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
            printf("%-4d %-30s %-12s %-10d\n", nomor, namaMenu[i], namaJenisMenu(j), jumlahTerjual);
        // Baris 1438: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
        // Baris 1439: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (j < 3) garisBiasa();
    // Baris 1440: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1442: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1443: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("DETAIL TRANSAKSI\n");
    // Baris 1444: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();
    // Baris 1445: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("%-4s %-15s %-20s %-15s %-15s\n", "No", "Pelanggan", "Jenis", "Kotor", "Bersih");
    // Baris 1446: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisBiasa();

    // Baris 1448: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
    for (i = 0; i < jumlahTransaksi; i++) {
        // Baris 1449: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah(transaksiSubtotal[i], harga);
        // Baris 1450: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("%-4d %-15s %-20s Rp%-12s ", i + 1, transaksiPengguna[i], namaJenisPesanan(transaksiJenis[i]), harga);
        // Baris 1451: Melakukan perulangan dengan variabel penghitung untuk memproses data secara berulang.
        formatRupiah(transaksiTotal[i], harga);
        // Baris 1452: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Rp%-12s\n", harga);
    // Baris 1453: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
    // Baris 1454: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
// Baris 1455: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1457: Mendefinisikan fungsi halamanAdmin sebagai bagian dari modularisasi program.
void halamanAdmin() {
    // Baris 1458: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;

    // Baris 1460: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
            // Baris 1461: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            garisHalaman();
        // Baris 1462: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("|                 ADMINISTRATOR RESTORAN NUSANTARA              |\n");
        // Baris 1463: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisHalaman();
        // Baris 1464: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[1] Kelola menu\n");
        // Baris 1465: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[2] Ban user\n");
        // Baris 1466: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[3] Unban user\n");
        // Baris 1467: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[4] Kelola kode diskon\n");
        // Baris 1468: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[5] Laporan transaksi\n");
        // Baris 1469: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[6] Lihat semua menu\n");
        // Baris 1470: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("[0] Logout\n");
        // Baris 1471: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        garisHalaman();
        // Baris 1472: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
        printf("Pilih: ");
        // Baris 1473: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        pilihan = inputAngka(0, 6);

        // Baris 1475: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 0) return;
        // Baris 1476: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 1) ubahMenu();
        // Baris 1477: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (pilihan == 2) banUser();
        // Baris 1478: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (pilihan == 3) unbanUser();
        // Baris 1479: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (pilihan == 4) kelolaDiskon();
        // Baris 1480: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (pilihan == 5) laporanTransaksi();
        // Baris 1481: Memeriksa kondisi alternatif apabila kondisi if atau else if sebelumnya tidak terpenuhi.
        else if (pilihan == 6) tampilSemuaMenu();
        // Baris 1482: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
        tungguEnter();
    // Baris 1483: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }
// Baris 1484: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}

// Baris 1486: Fungsi utama program; seluruh proses awal program dimulai dari fungsi main.
int main() {
    // Baris 1487: Mendeklarasikan variabel yang digunakan untuk menyimpan data atau hasil proses.
    int pilihan;

    // Baris 1489: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    dataAwal();

    // Baris 1491: Melakukan perulangan selama kondisi yang diberikan masih terpenuhi.
    while (1) {
        // Baris 1492: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
        pilihan = halamanUtama();
        // Baris 1493: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 0) break;

        // Baris 1495: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
        if (pilihan == 1) {
            // Baris 1496: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
            if (login()) {
                // Baris 1497: Memeriksa kondisi; blok berikutnya dijalankan apabila kondisi bernilai benar.
                if (statusAdmin[penggunaLogin]) halamanAdmin();
                // Baris 1498: Menjalankan blok alternatif ketika kondisi sebelumnya tidak terpenuhi.
                else halamanUser();
                // Baris 1499: Memberikan atau memperbarui nilai pada variabel berdasarkan hasil perhitungan atau data yang tersedia.
                penggunaLogin = -1;
            // Baris 1500: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
            }
            // Baris 1501: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tungguEnter();
        // Baris 1502: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        } else if (pilihan == 2) {
            // Baris 1503: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            registerUser();
            // Baris 1504: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
            tungguEnter();
        // Baris 1505: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
        }
    // Baris 1506: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
    }

    // Baris 1508: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1509: Menampilkan informasi, judul, instruksi, atau hasil proses kepada pengguna.
    printf("|                 TERIMA KASIH TELAH BERKUNJUNG                  |\n");
    // Baris 1510: Menjalankan instruksi program sesuai dengan proses dan konteks pada bagian ini.
    garisHalaman();
    // Baris 1511: Mengembalikan nilai dari fungsi atau menghentikan proses fungsi saat kondisi yang diperlukan tercapai.
    return 0;
// Baris 1512: Menutup blok fungsi, percabangan, perulangan, atau struktur kode yang dibuka sebelumnya.
}
