/* DOKUMENTASI PROGRAM RESTORAN NUSANTARA */
/* Kode asli dipertahankan; komentar ditambahkan untuk menjelaskan baris dan fungsi. */

/* Memasukkan library input/output standar. */
#include <stdio.h>
/* Memasukkan library untuk operasi string. */
#include <string.h>

/* Mendefinisikan konstanta sebagai batas data program. */
#define MAKS_USER 50
/* Mendefinisikan konstanta sebagai batas data program. */
#define MAKS_MENU 30
/* Mendefinisikan konstanta sebagai batas data program. */
#define MAKS_DISKON 10
/* Mendefinisikan konstanta sebagai batas data program. */
#define MAKS_TRANSAKSI 100
/* Mendefinisikan konstanta sebagai batas data program. */
#define MAKS_KERANJANG 30

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
char namaPengguna[MAKS_USER][20];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
char kataSandi[MAKS_USER][20];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int statusAdmin[MAKS_USER];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int salahLogin[MAKS_USER];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int statusBan[MAKS_USER];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jumlahPengguna = 0;

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
char namaMenu[MAKS_MENU][40];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int hargaMenu[MAKS_MENU];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jenisMenu[MAKS_MENU];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int statusMenu[MAKS_MENU];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jumlahMenu = 0;

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
char kodeDiskon[MAKS_DISKON][20];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int persenDiskon[MAKS_DISKON];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int batasDiskon[MAKS_DISKON];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int terpakaiDiskon[MAKS_DISKON];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int aktifDiskon[MAKS_DISKON];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jumlahDiskon = 0;

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int nilaiRating[100];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jumlahRating = 0;

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
char transaksiPengguna[MAKS_TRANSAKSI][20];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int transaksiJenis[MAKS_TRANSAKSI];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int transaksiMetode[MAKS_TRANSAKSI];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int transaksiSubtotal[MAKS_TRANSAKSI];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int transaksiDiskon[MAKS_TRANSAKSI];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int transaksiTotal[MAKS_TRANSAKSI];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int transaksiJumlahItem[MAKS_TRANSAKSI][MAKS_MENU];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jumlahTransaksi = 0;

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int keranjangMenu[MAKS_KERANJANG];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int keranjangJumlah[MAKS_KERANJANG];
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jumlahKeranjang = 0;

/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int jenisPesanan = 0;
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int persenTerpilih = 0;
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
char kodeTerpilih[20] = "";
/* Mendeklarasikan variabel yang digunakan pada bagian ini. */
int penggunaLogin = -1;

/* Menampilkan garis pembatas panjang pada tampilan program. */
void garisHalaman() {
    /* Menampilkan informasi ke layar. */
    printf("======================================================================\n");
/* Menutup blok kode. */
}

/* Menampilkan garis pembatas biasa. */
void garisBiasa() {
    /* Menampilkan informasi ke layar. */
    printf("----------------------------------------------------------------------\n");
/* Menutup blok kode. */
}

/* Menunggu pengguna menekan ENTER sebelum program melanjutkan. */
void tungguEnter() {
    /* Menampilkan informasi ke layar. */
    printf("\nTekan ENTER untuk melanjutkan...");
    /* Membaca satu karakter dari input. */
    getchar();
/* Menutup blok kode. */
}

/* Menerima angka dan memastikan nilainya berada pada rentang yang ditentukan. */
int inputAngka(int minimum, int maksimum) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int angka;
    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Memeriksa kondisi. */
        if (scanf("%d", &angka) == 1) {
            /* Memulai perulangan selama kondisi bernilai benar. */
            while (getchar() != '\n') {}
            /* Memeriksa kondisi. */
            if (angka >= minimum && angka <= maksimum) return angka;
        /* Menjalankan instruksi pada baris ini. */
        } else {
            /* Memulai perulangan selama kondisi bernilai benar. */
            while (getchar() != '\n') {}
        /* Menutup blok kode. */
        }
        /* Menampilkan informasi ke layar. */
        printf("Input salah. Masukkan angka %d sampai %d: ", minimum, maksimum);
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Menerima input harga, memvalidasi karakter angka/titik, lalu mengubahnya menjadi bilangan. */
int inputHarga() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char teks[40];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int harga;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int valid;

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Membaca input dari pengguna. */
        scanf("%39s", teks);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        harga = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        valid = 1;

        /* Memulai perulangan untuk memproses data. */
        for (i = 0; teks[i] != '\0'; i++) {
            /* Memeriksa kondisi. */
            if (teks[i] >= '0' && teks[i] <= '9') {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                harga = harga * 10 + (teks[i] - '0');
            /* Menjalankan instruksi pada baris ini. */
            } else if (teks[i] != '.') {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                valid = 0;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }

        /* Memeriksa kondisi. */
        if (valid == 1 && harga > 0) {
            /* Mengembalikan nilai atau mengakhiri fungsi. */
            return harga;
        /* Menutup blok kode. */
        }

        /* Menampilkan informasi ke layar. */
        printf("Harga tidak valid. Masukkan angka: Rp");
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Mengubah bilangan menjadi teks dengan pemisah ribuan menggunakan titik. */
void formatRupiah(int angka, char hasil[40]) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char sementara[40];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char dibalik[40];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int panjang;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int j = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int hitung = 0;

    /* Memeriksa kondisi. */
    if (angka == 0) {
        /* Menyalin isi string ke variabel tujuan. */
        strcpy(hasil, "0");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Mengubah data menjadi string sesuai format. */
    sprintf(sementara, "%d", angka);
    /* Mengambil panjang string. */
    panjang = (int)strlen(sementara);

    /* Memulai perulangan untuk memproses data. */
    for (i = panjang - 1; i >= 0; i--) {
        /* Menambah nilai variabel sebesar satu. */
        dibalik[j++] = sementara[i];
        /* Menambah nilai variabel sebesar satu. */
        hitung++;
        /* Memeriksa kondisi. */
        if (hitung == 3 && i != 0) {
            /* Menambah nilai variabel sebesar satu. */
            dibalik[j++] = '.';
            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
            hitung = 0;
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    dibalik[j] = '\0';
    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < j; i++) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        hasil[i] = dibalik[j - i - 1];
    /* Menutup blok kode. */
    }
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    hasil[j] = '\0';
/* Menutup blok kode. */
}

/* Menampilkan nilai harga dalam format rupiah. */
void tampilHarga(int harga) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char hasil[40];
    /* Menjalankan instruksi pada baris ini. */
    formatRupiah(harga, hasil);
    /* Menampilkan informasi ke layar. */
    printf("Rp%s", hasil);
/* Menutup blok kode. */
}

/* Menjalankan instruksi pada baris ini. */
const char *namaJenisMenu(int jenis) {
    /* Memeriksa kondisi. */
    if (jenis == 1) return "Makanan";
    /* Memeriksa kondisi. */
    if (jenis == 2) return "Minuman";
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return "Cemilan";
/* Menutup blok kode. */
}

/* Menjalankan instruksi pada baris ini. */
const char *namaJenisPesanan(int jenis) {
    /* Memeriksa kondisi. */
    if (jenis == 1) return "Makan di tempat";
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return "Dibawa pulang";
/* Menutup blok kode. */
}

/* Menjalankan instruksi pada baris ini. */
const char *namaMetode(int metode) {
    /* Memeriksa kondisi. */
    if (metode == 1) return "Tunai";
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return "Transfer DANA";
/* Menutup blok kode. */
}

/* Mencari indeks menu berdasarkan kategori dan nomor menu. */
int indeksMenu(int jenis, int nomor) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int hitung = 0;

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahMenu; i++) {
        /* Memeriksa kondisi. */
        if (jenisMenu[i] == jenis) {
            /* Menambah nilai variabel sebesar satu. */
            hitung++;
            /* Memeriksa kondisi. */
            if (hitung == nomor) return i;
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return -1;
/* Menutup blok kode. */
}

/* Mengisi satu data menu awal ke array menu. */
void tambahMenuAwal(int posisi, const char *nama, int harga, int jenis) {
    /* Menyalin isi string ke variabel tujuan. */
    strcpy(namaMenu[posisi], nama);
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    hargaMenu[posisi] = harga;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jenisMenu[posisi] = jenis;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    statusMenu[posisi] = 1;
/* Menutup blok kode. */
}

/* Mengisi data awal admin, menu, dan kode diskon. */
void dataAwal() {
    /* Menyalin isi string ke variabel tujuan. */
    strcpy(namaPengguna[0], "admin");
    /* Menyalin isi string ke variabel tujuan. */
    strcpy(kataSandi[0], "admin123");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    statusAdmin[0] = 1;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    salahLogin[0] = 0;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    statusBan[0] = 0;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jumlahPengguna = 1;

    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(0, "Nasi Goreng Spesial", 25000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(1, "Ayam Geprek", 22000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(2, "Mie Goreng", 18000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(3, "Soto Ayam", 20000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(4, "Nasi Ayam Bakar", 28000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(5, "Nasi Ayam Crispy", 25000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(6, "Bakso Kuah", 20000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(7, "Seblak", 18000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(8, "Kwetiau Goreng", 22000, 1);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(9, "Nasi Rendang", 30000, 1);

    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(10, "Es Teh Manis", 5000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(11, "Teh Hangat", 5000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(12, "Jus Jeruk", 10000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(13, "Jus Alpukat", 15000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(14, "Es Kopi Susu", 15000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(15, "Kopi Hitam", 8000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(16, "Cokelat Dingin", 12000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(17, "Matcha Latte", 16000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(18, "Air Mineral", 4000, 2);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(19, "Es Lemon Tea", 9000, 2);

    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(20, "Kentang Goreng", 15000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(21, "Pisang Goreng", 12000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(22, "Tahu Crispy", 10000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(23, "Tempe Mendoan", 10000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(24, "Cireng", 10000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(25, "Risoles", 12000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(26, "Roti Bakar", 15000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(27, "Sosis Bakar", 13000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(28, "Nugget Ayam", 14000, 3);
    /* Menjalankan instruksi pada baris ini. */
    tambahMenuAwal(29, "Dimsum", 18000, 3);
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jumlahMenu = 30;

    /* Menyalin isi string ke variabel tujuan. */
    strcpy(kodeDiskon[0], "HEMAT10");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    persenDiskon[0] = 10;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    batasDiskon[0] = 20;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    terpakaiDiskon[0] = 0;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    aktifDiskon[0] = 1;

    /* Menyalin isi string ke variabel tujuan. */
    strcpy(kodeDiskon[1], "MAKAN20");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    persenDiskon[1] = 20;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    batasDiskon[1] = 10;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    terpakaiDiskon[1] = 0;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    aktifDiskon[1] = 1;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jumlahDiskon = 2;
/* Menutup blok kode. */
}

/* Mencari pengguna berdasarkan username. */
int cariPengguna(const char *nama) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahPengguna; i++) {
        /* Membandingkan dua string. */
        if (strcmp(namaPengguna[i], nama) == 0) return i;
    /* Menutup blok kode. */
    }
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return -1;
/* Menutup blok kode. */
}

/* Menampilkan nilai rating dalam bentuk bintang. */
void tampilBintang(int rating) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int penuh;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int sisa;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;

    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    penuh = rating / 10;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    sisa = rating % 10;

    /* Memeriksa kondisi. */
    if (sisa >= 8) {
        /* Menambah nilai variabel sebesar satu. */
        penuh++;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        sisa = 0;
    /* Menutup blok kode. */
    }

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < penuh && i < 5; i++) {
        /* Menampilkan informasi ke layar. */
        printf("*");
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (sisa >= 5 && penuh < 5) {
        /* Menampilkan informasi ke layar. */
        printf("+");
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}


/* Menerima rating 1.0 sampai 5.0 dan mengubahnya menjadi skala 10 sampai 50. */
int inputRating() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char teks[20];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nilai = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int angkaSetelahTitik = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int adaTitik = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int valid = 1;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Membaca input dari pengguna. */
        scanf("%19s", teks);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        nilai = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        angkaSetelahTitik = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        adaTitik = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        valid = 1;

        /* Memulai perulangan untuk memproses data. */
        for (i = 0; teks[i] != '\0'; i++) {
            /* Memeriksa kondisi. */
            if (teks[i] >= '0' && teks[i] <= '9') {
                /* Memeriksa kondisi. */
                if (adaTitik == 0) {
                    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                    nilai = nilai * 10 + (teks[i] - '0');
                /* Menjalankan instruksi pada baris ini. */
                } else {
                    /* Memeriksa kondisi. */
                    if (angkaSetelahTitik == 0) {
                        /* Memeriksa kondisi. */
                        if (teks[i] >= '0' && teks[i] <= '9') {
                            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                            nilai = nilai * 10 + (teks[i] - '0');
                            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                            angkaSetelahTitik = 1;
                        /* Menutup blok kode. */
                        }
                    /* Menjalankan instruksi pada baris ini. */
                    } else {
                        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                        valid = 0;
                    /* Menutup blok kode. */
                    }
                /* Menutup blok kode. */
                }
            /* Menjalankan instruksi pada baris ini. */
            } else if (teks[i] == '.' && adaTitik == 0) {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                adaTitik = 1;
            /* Menjalankan instruksi pada baris ini. */
            } else {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                valid = 0;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }

        /* Memeriksa kondisi. */
        if (valid == 1) {
            /* Memeriksa kondisi. */
            if (adaTitik == 0) {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                nilai = nilai * 10;
            /* Menutup blok kode. */
            }
            /* Memeriksa kondisi. */
            if (nilai >= 10 && nilai <= 50) {
                /* Mengembalikan nilai atau mengakhiri fungsi. */
                return nilai;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }

        /* Menampilkan informasi ke layar. */
        printf("Rating tidak valid. Masukkan rating 1.0 sampai 5.0: ");
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Menampilkan halaman utama dan menerima pilihan pengguna. */
int halamanUtama() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int totalRating = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    float rataRating = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("                 RESTORAN NUSANTARA\n");
    /* Menampilkan informasi ke layar. */
    printf("               Sistem Pemesanan Makanan\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahRating; i++) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        totalRating = totalRating + nilaiRating[i];
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (jumlahRating > 0) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        rataRating = (float)totalRating / jumlahRating / 10;
        /* Menampilkan informasi ke layar. */
        printf("Rating restoran : %.1f/5 (", rataRating);
        /* Menjalankan instruksi pada baris ini. */
        tampilBintang((int)(rataRating * 10 + 0.5));
        /* Menampilkan informasi ke layar. */
        printf(") dari %d penilaian\n", jumlahRating);
    /* Menjalankan instruksi pada baris ini. */
    } else {
        /* Menampilkan informasi ke layar. */
        printf("Rating restoran : Belum ada penilaian\n");
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("1. Login\n");
    /* Menampilkan informasi ke layar. */
    printf("2. Register\n");
    /* Menampilkan informasi ke layar. */
    printf("0. Keluar\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("Pilih menu: ");

    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return inputAngka(0, 2);
/* Menutup blok kode. */
}

/* Memeriksa username, password, dan status blokir pengguna. */
int login() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char nama[20];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char sandi[20];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int indeks;

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                              LOGIN                               |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("Username (0 untuk kembali): ");
    /* Membaca input dari pengguna. */
    scanf("%19s", nama);

    /* Membandingkan dua string. */
    if (strcmp(nama, "0") == 0) return 0;

    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    indeks = cariPengguna(nama);
    /* Memeriksa kondisi. */
    if (indeks == -1) {
        /* Menampilkan informasi ke layar. */
        printf("Username tidak ditemukan.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return 0;
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (statusBan[indeks]) {
        /* Menampilkan informasi ke layar. */
        printf("Akun sedang diblokir. Hubungi admin untuk unban.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return 0;
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Password: ");
    /* Membaca input dari pengguna. */
    scanf("%19s", sandi);

    /* Membandingkan dua string. */
    if (strcmp(sandi, kataSandi[indeks]) == 0) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        salahLogin[indeks] = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        penggunaLogin = indeks;
        /* Menampilkan informasi ke layar. */
        printf("Login berhasil. Selamat datang, %s!\n", namaPengguna[indeks]);
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return 1;
    /* Menutup blok kode. */
    }

    /* Menambah nilai variabel sebesar satu. */
    salahLogin[indeks]++;
    /* Memeriksa kondisi. */
    if (salahLogin[indeks] >= 3) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        statusBan[indeks] = 1;
        /* Menampilkan informasi ke layar. */
        printf("Password salah 3 kali. Akun otomatis diblokir.\n");
    /* Menjalankan instruksi pada baris ini. */
    } else {
        /* Menampilkan informasi ke layar. */
        printf("Password salah. Percobaan %d dari 3.\n", salahLogin[indeks]);
    /* Menutup blok kode. */
    }
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return 0;
/* Menutup blok kode. */
}

/* Mendaftarkan pengguna baru dan memeriksa username duplikat. */
void registerUser() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char nama[20];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char sandi[20];

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                             REGISTER                             |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();

    /* Memeriksa kondisi. */
    if (jumlahPengguna >= MAKS_USER) {
        /* Menampilkan informasi ke layar. */
        printf("Data pengguna sudah penuh.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Username baru: ");
    /* Membaca input dari pengguna. */
    scanf("%19s", nama);
    /* Memulai perulangan selama kondisi bernilai benar. */
    while (cariPengguna(nama) != -1) {
        /* Menampilkan informasi ke layar. */
        printf("Username sudah digunakan. Masukkan yang lain: ");
        /* Membaca input dari pengguna. */
        scanf("%19s", nama);
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Password baru: ");
    /* Membaca input dari pengguna. */
    scanf("%19s", sandi);

    /* Menyalin isi string ke variabel tujuan. */
    strcpy(namaPengguna[jumlahPengguna], nama);
    /* Menyalin isi string ke variabel tujuan. */
    strcpy(kataSandi[jumlahPengguna], sandi);
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    statusAdmin[jumlahPengguna] = 0;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    salahLogin[jumlahPengguna] = 0;
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    statusBan[jumlahPengguna] = 0;
    /* Menambah nilai variabel sebesar satu. */
    jumlahPengguna++;

    /* Menampilkan informasi ke layar. */
    printf("Register berhasil. Silakan login.\n");
/* Menutup blok kode. */
}

/* Menampilkan menu berdasarkan satu kategori. */
void tampilSatuJenisMenu(int jenis, int modePesan) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char harga[40];

    /* Menampilkan informasi ke layar. */
    printf("\n%s\n", namaJenisMenu(jenis));
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("%-3s %-24s %-12s %-10s\n", "ID", "Nama", "Harga", "Status");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahMenu; i++) {
        /* Memeriksa kondisi. */
        if (jenisMenu[i] == jenis) {
            /* Menambah nilai variabel sebesar satu. */
            nomor++;
            /* Menjalankan instruksi pada baris ini. */
            formatRupiah(hargaMenu[i], harga);
            /* Menampilkan informasi ke layar. */
            printf("%-3d %-24s Rp%-9s ", nomor, namaMenu[i], harga);
            /* Memeriksa kondisi. */
            if (statusMenu[i] == 1) {
                /* Menampilkan informasi ke layar. */
                printf("Tersedia\n");
            /* Menjalankan instruksi pada baris ini. */
            } else {
                /* Menampilkan informasi ke layar. */
                printf("Habis\n");
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (modePesan == 0) {
        /* Menjalankan instruksi pada baris ini. */
        garisBiasa();
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Menampilkan seluruh kategori menu. */
void tampilSemuaMenu() {
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                           DAFTAR MENU                            |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menjalankan instruksi pada baris ini. */
    tampilSatuJenisMenu(1, 0);
    /* Menjalankan instruksi pada baris ini. */
    tampilSatuJenisMenu(2, 0);
    /* Menjalankan instruksi pada baris ini. */
    tampilSatuJenisMenu(3, 0);
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
/* Menutup blok kode. */
}

/* Meminta pengguna memilih jenis pesanan. */
void pilihJenisPesanan() {
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                         JENIS PESANAN                            |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("1. Makan di tempat\n");
    /* Menampilkan informasi ke layar. */
    printf("2. Dibawa pulang\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("Pilih jenis pesanan: ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jenisPesanan = inputAngka(1, 2);
/* Menutup blok kode. */
}

/* Memasukkan menu dan jumlahnya ke keranjang. */
void tambahMenuKeKeranjang(int jenis) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int jumlah;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int indeks;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;

    /* Menjalankan instruksi pada baris ini. */
    tampilSatuJenisMenu(jenis, 1);
    /* Menampilkan informasi ke layar. */
    printf("\nMasukkan ID %s (0 = lanjut): ", namaJenisMenu(jenis));

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        nomor = inputAngka(0, 10);
        /* Memeriksa kondisi. */
        if (nomor == 0) return;

        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        indeks = indeksMenu(jenis, nomor);
        /* Memeriksa kondisi. */
        if (indeks == -1) {
            /* Menampilkan informasi ke layar. */
            printf("ID menu tidak ditemukan. Pilih 1-10 atau 0: ");
            /* Melanjutkan ke iterasi perulangan berikutnya. */
            continue;
        /* Menutup blok kode. */
        }

        /* Memeriksa kondisi. */
        if (!statusMenu[indeks]) {
            /* Menampilkan informasi ke layar. */
            printf("Menu tersebut sedang habis. Pilih menu lain: ");
            /* Melanjutkan ke iterasi perulangan berikutnya. */
            continue;
        /* Menutup blok kode. */
        }

        /* Menampilkan informasi ke layar. */
        printf("Jumlah %s: ", namaMenu[indeks]);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        jumlah = inputAngka(1, 99);

        /* Memulai perulangan untuk memproses data. */
        for (i = 0; i < jumlahKeranjang; i++) {
            /* Memeriksa kondisi. */
            if (keranjangMenu[i] == indeks) break;
        /* Menutup blok kode. */
        }

        /* Memeriksa kondisi. */
        if (i < jumlahKeranjang) {
            /* Menambahkan nilai ke variabel yang sudah ada. */
            keranjangJumlah[i] += jumlah;
        /* Menjalankan instruksi pada baris ini. */
        } else {
            /* Memeriksa kondisi. */
            if (jumlahKeranjang >= MAKS_KERANJANG) {
                /* Menampilkan informasi ke layar. */
                printf("Keranjang sudah penuh.\n");
                /* Mengembalikan nilai atau mengakhiri fungsi. */
                return;
            /* Menutup blok kode. */
            }
            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
            keranjangMenu[jumlahKeranjang] = indeks;
            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
            keranjangJumlah[jumlahKeranjang] = jumlah;
            /* Menambah nilai variabel sebesar satu. */
            jumlahKeranjang++;
        /* Menutup blok kode. */
        }

        /* Menampilkan informasi ke layar. */
        printf("%s x%d masuk ke pesanan.\n", namaMenu[indeks], jumlah);
        /* Menampilkan informasi ke layar. */
        printf("Tambah %s lagi (0 = lanjut): ", namaJenisMenu(jenis));
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Mengatur urutan pemesanan makanan, minuman, lalu cemilan. */
void pesanMenuBerurutan() {
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                       PEMILIHAN MENU                            |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("Urutan: Makanan -> ENTER -> Minuman -> ENTER -> Cemilan -> ENTER\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Menjalankan instruksi pada baris ini. */
    tambahMenuKeKeranjang(1);
    /* Menampilkan informasi ke layar. */
    printf("\nMakanan selesai. Tekan ENTER untuk masuk ke Minuman...");
    /* Membaca satu karakter dari input. */
    getchar();

    /* Menjalankan instruksi pada baris ini. */
    tambahMenuKeKeranjang(2);
    /* Menampilkan informasi ke layar. */
    printf("\nMinuman selesai. Tekan ENTER untuk masuk ke Cemilan...");
    /* Membaca satu karakter dari input. */
    getchar();

    /* Menjalankan instruksi pada baris ini. */
    tambahMenuKeKeranjang(3);
    /* Menampilkan informasi ke layar. */
    printf("\nCemilan selesai. Tekan ENTER untuk menyelesaikan pesanan...");
    /* Membaca satu karakter dari input. */
    getchar();
/* Menutup blok kode. */
}

/* Menghitung subtotal seluruh item dalam keranjang. */
int hitungSubtotal() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int subtotal = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahKeranjang; i++) {
        /* Menambahkan nilai ke variabel yang sudah ada. */
        subtotal += (int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i];
    /* Menutup blok kode. */
    }
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return subtotal;
/* Menutup blok kode. */
}

/* Menampilkan isi keranjang beserta harga dan total item. */
void tampilKeranjang() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char harga[40];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char totalHarga[40];

    /* Menampilkan informasi ke layar. */
    printf("\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("%-4s %-28s %-8s %-14s %-14s\n", "No", "Menu", "Jumlah", "Harga", "Total");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahKeranjang; i++) {
        /* Menjalankan instruksi pada baris ini. */
        formatRupiah(hargaMenu[keranjangMenu[i]], harga);
        /* Menjalankan instruksi pada baris ini. */
        formatRupiah((int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], totalHarga);
        /* Menampilkan informasi ke layar. */
        printf("%-4d %-28s %-8d Rp%-12s Rp%-12s\n", i + 1, namaMenu[keranjangMenu[i]], keranjangJumlah[i], harga, totalHarga);
    /* Menutup blok kode. */
    }
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
/* Menutup blok kode. */
}

/* Mengurangi jumlah atau menghapus item dari keranjang. */
void batalkanMenu() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int jumlah;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;

    /* Memeriksa kondisi. */
    if (jumlahKeranjang == 0) {
        /* Menampilkan informasi ke layar. */
        printf("Keranjang kosong.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    tampilKeranjang();
    /* Menampilkan informasi ke layar. */
    printf("Nomor menu yang dibatalkan (0 = kembali): ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    nomor = inputAngka(0, jumlahKeranjang);
    /* Memeriksa kondisi. */
    if (nomor == 0) return;

    /* Menampilkan informasi ke layar. */
    printf("Jumlah yang dibatalkan: ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jumlah = inputAngka(1, keranjangJumlah[nomor - 1]);
    /* Mengurangi nilai dari variabel yang sudah ada. */
    keranjangJumlah[nomor - 1] -= jumlah;

    /* Memeriksa kondisi. */
    if (keranjangJumlah[nomor - 1] == 0) {
        /* Memulai perulangan untuk memproses data. */
        for (i = nomor - 1; i < jumlahKeranjang - 1; i++) {
            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
            keranjangMenu[i] = keranjangMenu[i + 1];
            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
            keranjangJumlah[i] = keranjangJumlah[i + 1];
        /* Menutup blok kode. */
        }
        /* Mengurangi nilai variabel sebesar satu. */
        jumlahKeranjang--;
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Pesanan berhasil diperbarui.\n");
/* Menutup blok kode. */
}

/* Menampilkan daftar kode diskon beserta statusnya. */
void tampilDiskon() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;

    /* Menampilkan informasi ke layar. */
    printf("\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("%-4s %-14s %-8s %-8s %-10s %s\n", "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahDiskon; i++) {
        /* Menampilkan informasi ke layar. */
        printf("%-4d %-14s %d%%       %-8d %-10d ", i + 1, kodeDiskon[i], persenDiskon[i], batasDiskon[i], terpakaiDiskon[i]);
        /* Memeriksa kondisi. */
        if (!aktifDiskon[i]) printf("Nonaktif\n");
        /* Memeriksa kondisi alternatif. */
        else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas habis\n");
        /* Menjalankan blok alternatif. */
        else printf("Aktif\n");
    /* Menutup blok kode. */
    }
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
/* Menutup blok kode. */
}

/* Memeriksa dan memilih kode diskon yang valid. */
void pilihDiskon() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char masukan[20];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int ditemukan;

    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    persenTerpilih = 0;
    /* Menyalin isi string ke variabel tujuan. */
    strcpy(kodeTerpilih, "");

    /* Menampilkan informasi ke layar. */
    printf("\nKODE DISKON\n");
    /* Menjalankan instruksi pada baris ini. */
    tampilDiskon();
    /* Menampilkan informasi ke layar. */
    printf("Ketik 0 jika tidak memakai diskon.\n");

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Menampilkan informasi ke layar. */
        printf("Kode diskon: ");
        /* Membaca input dari pengguna. */
        scanf("%19s", masukan);
        /* Membandingkan dua string. */
        if (strcmp(masukan, "0") == 0) return;

        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        ditemukan = 0;
        /* Memulai perulangan untuk memproses data. */
        for (i = 0; i < jumlahDiskon; i++) {
            /* Membandingkan dua string. */
            if (strcmp(masukan, kodeDiskon[i]) == 0) {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                ditemukan = 1;
                /* Memeriksa kondisi. */
                if (!aktifDiskon[i]) printf("Kode diskon sedang nonaktif.\n");
                /* Memeriksa kondisi alternatif. */
                else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas pemakaian kode diskon sudah habis.\n");
                /* Menjalankan blok alternatif. */
                else {
                    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                    persenTerpilih = persenDiskon[i];
                    /* Menyalin isi string ke variabel tujuan. */
                    strcpy(kodeTerpilih, kodeDiskon[i]);
                    /* Menampilkan informasi ke layar. */
                    printf("Diskon %d%% berhasil dipilih.\n", persenTerpilih);
                    /* Mengembalikan nilai atau mengakhiri fungsi. */
                    return;
                /* Menutup blok kode. */
                }
                /* Menghentikan perulangan. */
                break;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }
        /* Memeriksa kondisi. */
        if (!ditemukan) printf("Kode diskon tidak ditemukan.\n");
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Menampilkan ringkasan pesanan dan pilihan perubahan pesanan. */
int konfirmasiPesanan() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int subtotal;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int diskon;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int total;

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        subtotal = hitungSubtotal();
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        diskon = subtotal * persenTerpilih / 100;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        total = subtotal - diskon;

            /* Menjalankan instruksi pada baris ini. */
            garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("|                       KONFIRMASI PESANAN                       |\n");
        /* Menjalankan instruksi pada baris ini. */
        garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("Jenis pesanan : %s\n", namaJenisPesanan(jenisPesanan));
        /* Menampilkan informasi ke layar. */
        printf("Kode diskon   : %s", persenTerpilih > 0 ? kodeTerpilih : "Tidak ada");
        /* Memeriksa kondisi. */
        if (persenTerpilih > 0) printf(" (%d%%)", persenTerpilih);
        /* Menampilkan informasi ke layar. */
        printf("\n");
        /* Menjalankan instruksi pada baris ini. */
        tampilKeranjang();
        /* Menampilkan informasi ke layar. */
        printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
        /* Menampilkan informasi ke layar. */
        printf("Diskon   : "); tampilHarga(diskon); printf("\n");
        /* Menampilkan informasi ke layar. */
        printf("Total    : "); tampilHarga(total); printf("\n");
        /* Menjalankan instruksi pada baris ini. */
        garisBiasa();
        /* Menampilkan informasi ke layar. */
        printf("[1] Lanjut pembayaran\n");
        /* Menampilkan informasi ke layar. */
        printf("[2] Batalkan sebagian menu\n");
        /* Menampilkan informasi ke layar. */
        printf("[3] Tambah menu\n");
        /* Menampilkan informasi ke layar. */
        printf("[0] Batalkan semua\n");
        /* Menampilkan informasi ke layar. */
        printf("Pilih: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        pilihan = inputAngka(0, 3);

        /* Memeriksa kondisi. */
        if (pilihan == 1) return 1;
        /* Memeriksa kondisi. */
        if (pilihan == 2) batalkanMenu();
        /* Memeriksa kondisi alternatif. */
        else if (pilihan == 3) pesanMenuBerurutan();
        /* Menjalankan blok alternatif. */
        else return 0;

        /* Memeriksa kondisi. */
        if (jumlahKeranjang == 0) return 0;
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Menampilkan informasi tujuan transfer DANA. */
void tampilDana() {
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                       TRANSFER DANA                           |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("Penerima : RESTORAN NUSANTARA\n");
    /* Menampilkan informasi ke layar. */
    printf("DANA     : 082142816496\n");
    /* Menampilkan informasi ke layar. */
    printf("Silakan transfer sesuai total pembayaran.\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
/* Menutup blok kode. */
}

/* Mencetak struk pembayaran. */
void tampilStruk(int subtotal, int diskon, int total, int metode, int uangBayar, int kembalian) {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char harga[40];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char jumlahHarga[40];

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                         STRUK PEMBAYARAN                       |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("Pelanggan : %s\n", namaPengguna[penggunaLogin]);
    /* Menampilkan informasi ke layar. */
    printf("Jenis     : %s\n", namaJenisPesanan(jenisPesanan));
    /* Menampilkan informasi ke layar. */
    printf("Metode    : %s\n", namaMetode(metode));
    /* Memeriksa kondisi. */
    if (metode == 2) printf("DANA      : 082142816496\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahKeranjang; i++) {
        /* Menjalankan instruksi pada baris ini. */
        formatRupiah(hargaMenu[keranjangMenu[i]], harga);
        /* Menjalankan instruksi pada baris ini. */
        formatRupiah((int)hargaMenu[keranjangMenu[i]] * keranjangJumlah[i], jumlahHarga);
        /* Menampilkan informasi ke layar. */
        printf("%-25s %2dx Rp%-9s = Rp%s\n", namaMenu[keranjangMenu[i]], keranjangJumlah[i], harga, jumlahHarga);
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
    /* Menampilkan informasi ke layar. */
    printf("Diskon   : "); tampilHarga(diskon);
    /* Memeriksa kondisi. */
    if (persenTerpilih > 0) printf(" (%s %d%%)", kodeTerpilih, persenTerpilih);
    /* Menampilkan informasi ke layar. */
    printf("\n");
    /* Menampilkan informasi ke layar. */
    printf("TOTAL    : "); tampilHarga(total); printf("\n");

    /* Memeriksa kondisi. */
    if (metode == 1) {
        /* Menampilkan informasi ke layar. */
        printf("Dibayar  : "); tampilHarga(uangBayar); printf("\n");
        /* Menampilkan informasi ke layar. */
        printf("Kembali  : "); tampilHarga(kembalian); printf("\n");
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|             TERIMA KASIH TELAH MEMESAN!                       |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
/* Menutup blok kode. */
}

/* Memproses pembayaran dan menyimpan data transaksi. */
void pembayaran() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int metode;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int subtotal = hitungSubtotal();
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int diskon = subtotal * persenTerpilih / 100;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int total = subtotal - diskon;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int uangBayar = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int kembalian = 0;

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                         PEMBAYARAN                            |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("Total pembayaran: "); tampilHarga(total); printf("\n\n");
    /* Menampilkan informasi ke layar. */
    printf("[1] Tunai\n");
    /* Menampilkan informasi ke layar. */
    printf("[2] Transfer DANA\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("Pilih metode pembayaran: ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    metode = inputAngka(1, 2);

    /* Memeriksa kondisi. */
    if (metode == 1) {
        /* Menampilkan informasi ke layar. */
        printf("Uang dibayarkan: Rp");
        /* Memulai perulangan selama kondisi bernilai benar. */
        while (1) {
            /* Memberikan nilai atau hasil perhitungan kepada variabel. */
            uangBayar = inputHarga();
            /* Memeriksa kondisi. */
            if (uangBayar >= total) break;
            /* Menampilkan informasi ke layar. */
            printf("Uang kurang. Masukkan minimal Rp");
        /* Menutup blok kode. */
        }
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        kembalian = uangBayar - total;
    /* Menjalankan instruksi pada baris ini. */
    } else {
        /* Menjalankan instruksi pada baris ini. */
        tampilDana();
        /* Menampilkan informasi ke layar. */
        printf("\nTekan ENTER setelah transfer selesai...");
        /* Membaca satu karakter dari input. */
        getchar();
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (jumlahTransaksi < MAKS_TRANSAKSI) {
        /* Menyalin isi string ke variabel tujuan. */
        strcpy(transaksiPengguna[jumlahTransaksi], namaPengguna[penggunaLogin]);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        transaksiJenis[jumlahTransaksi] = jenisPesanan;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        transaksiMetode[jumlahTransaksi] = metode;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        transaksiSubtotal[jumlahTransaksi] = subtotal;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        transaksiDiskon[jumlahTransaksi] = diskon;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        transaksiTotal[jumlahTransaksi] = total;

        /* Memulai perulangan untuk memproses data. */
        for (i = 0; i < jumlahKeranjang; i++) {
            /* Menambahkan nilai ke variabel yang sudah ada. */
            transaksiJumlahItem[jumlahTransaksi][keranjangMenu[i]] += keranjangJumlah[i];
        /* Menutup blok kode. */
        }
        /* Menambah nilai variabel sebesar satu. */
        jumlahTransaksi++;
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (persenTerpilih > 0) {
        /* Memulai perulangan untuk memproses data. */
        for (i = 0; i < jumlahDiskon; i++) {
            /* Membandingkan dua string. */
            if (strcmp(kodeTerpilih, kodeDiskon[i]) == 0) {
                /* Menambah nilai variabel sebesar satu. */
                terpakaiDiskon[i]++;
                /* Menghentikan perulangan. */
                break;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    tampilStruk(subtotal, diskon, total, metode, uangBayar, kembalian);
/* Menutup blok kode. */
}

/* Menerima rating restoran setelah pembayaran. */
void beriRating() {
    /* Memeriksa kondisi. */
    if (jumlahRating >= 100) return;
    /* Menampilkan informasi ke layar. */
    printf("\nBeri rating restoran (1.0-5.0): ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    nilaiRating[jumlahRating] = inputRating();
    /* Menampilkan informasi ke layar. */
    printf("Rating kamu: %.1f/5 (", (float)nilaiRating[jumlahRating] / 10);
    /* Menjalankan instruksi pada baris ini. */
    tampilBintang(nilaiRating[jumlahRating]);
    /* Menampilkan informasi ke layar. */
    printf(")\n");
    /* Menambah nilai variabel sebesar satu. */
    jumlahRating++;
    /* Menampilkan informasi ke layar. */
    printf("Terima kasih atas ratingnya.\n");
/* Menutup blok kode. */
}

/* Mengatur alur pelanggan dari pemesanan sampai rating. */
void halamanUser() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pesanLagi = 1;

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (pesanLagi) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        jumlahKeranjang = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        persenTerpilih = 0;
        /* Menyalin isi string ke variabel tujuan. */
        strcpy(kodeTerpilih, "");

            /* Menjalankan instruksi pada baris ini. */
            garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("|                    PEMESANAN PELANGGAN                         |\n");
        /* Menjalankan instruksi pada baris ini. */
        garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("Pengguna : %s\n", namaPengguna[penggunaLogin]);
        /* Menjalankan instruksi pada baris ini. */
        garisBiasa();
        /* Menampilkan informasi ke layar. */
        printf("[1] Mulai pesan\n");
        /* Menampilkan informasi ke layar. */
        printf("[2] Lihat menu\n");
        /* Menampilkan informasi ke layar. */
        printf("[0] Logout\n");
        /* Menjalankan instruksi pada baris ini. */
        garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("Pilih: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        pilihan = inputAngka(0, 2);

        /* Memeriksa kondisi. */
        if (pilihan == 0) return;
        /* Memeriksa kondisi. */
        if (pilihan == 2) {
            /* Menjalankan instruksi pada baris ini. */
            tampilSemuaMenu();
            /* Menjalankan instruksi pada baris ini. */
            tungguEnter();
            /* Melanjutkan ke iterasi perulangan berikutnya. */
            continue;
        /* Menutup blok kode. */
        }

        /* Menjalankan instruksi pada baris ini. */
        pilihJenisPesanan();
        /* Menjalankan instruksi pada baris ini. */
        pesanMenuBerurutan();

        /* Memeriksa kondisi. */
        if (jumlahKeranjang == 0) {
            /* Menampilkan informasi ke layar. */
            printf("Tidak ada menu yang dipilih.\n");
            /* Menjalankan instruksi pada baris ini. */
            tungguEnter();
            /* Melanjutkan ke iterasi perulangan berikutnya. */
            continue;
        /* Menutup blok kode. */
        }

        /* Menjalankan instruksi pada baris ini. */
        pilihDiskon();

        /* Memeriksa kondisi. */
        if (!konfirmasiPesanan()) {
            /* Menampilkan informasi ke layar. */
            printf("Pesanan dibatalkan.\n");
            /* Menjalankan instruksi pada baris ini. */
            tungguEnter();
            /* Melanjutkan ke iterasi perulangan berikutnya. */
            continue;
        /* Menutup blok kode. */
        }

        /* Menjalankan instruksi pada baris ini. */
        pembayaran();
        /* Menjalankan instruksi pada baris ini. */
        beriRating();

        /* Menampilkan informasi ke layar. */
        printf("\n[1] Pesan lagi\n");
        /* Menampilkan informasi ke layar. */
        printf("[2] Kembali ke menu pengguna\n");
        /* Menampilkan informasi ke layar. */
        printf("Pilih: ");
        /* Memeriksa kondisi. */
        if (inputAngka(1, 2) == 2) pesanLagi = 0;
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Memungkinkan admin mengubah data menu. */
void ubahMenu() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int jenis;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int indeks;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int jenisBaru;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char namaBaru[40];

    /* Menjalankan instruksi pada baris ini. */
    tampilSemuaMenu();
    /* Menampilkan informasi ke layar. */
    printf("\nJenis menu: 1. Makanan  2. Minuman  3. Cemilan\n");
    /* Menampilkan informasi ke layar. */
    printf("Pilih jenis: ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    jenis = inputAngka(1, 3);
    /* Menampilkan informasi ke layar. */
    printf("ID menu (1-10): ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    nomor = inputAngka(1, 10);
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    indeks = indeksMenu(jenis, nomor);

    /* Memeriksa kondisi. */
    if (indeks == -1) {
        /* Menampilkan informasi ke layar. */
        printf("Menu tidak ditemukan.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("Menu   : %s\n", namaMenu[indeks]);
    /* Menampilkan informasi ke layar. */
    printf("Harga  : "); tampilHarga(hargaMenu[indeks]); printf("\n");
    /* Menampilkan informasi ke layar. */
    printf("Jenis  : %s\n", namaJenisMenu(jenisMenu[indeks]));
    /* Menampilkan informasi ke layar. */
    printf("Status : %s\n", statusMenu[indeks] ? "Tersedia" : "Habis");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("[1] Ubah nama\n");
    /* Menampilkan informasi ke layar. */
    printf("[2] Ubah harga\n");
    /* Menampilkan informasi ke layar. */
    printf("[3] Ubah jenis\n");
    /* Menampilkan informasi ke layar. */
    printf("[4] Ubah status\n");
    /* Menampilkan informasi ke layar. */
    printf("[0] Batal\n");
    /* Menampilkan informasi ke layar. */
    printf("Pilih: ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    pilihan = inputAngka(0, 4);

    /* Memeriksa kondisi. */
    if (pilihan == 1) {
        /* Menampilkan informasi ke layar. */
        printf("Nama baru: ");
        /* Membaca input dari pengguna. */
        scanf(" %39[^\n]", namaBaru);
        /* Menyalin isi string ke variabel tujuan. */
        strcpy(namaMenu[indeks], namaBaru);
    /* Menjalankan instruksi pada baris ini. */
    } else if (pilihan == 2) {
        /* Menampilkan informasi ke layar. */
        printf("Harga baru: Rp");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        hargaMenu[indeks] = (int)inputHarga();
    /* Menjalankan instruksi pada baris ini. */
    } else if (pilihan == 3) {
        /* Menampilkan informasi ke layar. */
        printf("1. Makanan\n2. Minuman\n3. Cemilan\nPilih jenis baru: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        jenisBaru = inputAngka(1, 3);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        jenisMenu[indeks] = jenisBaru;
    /* Menjalankan instruksi pada baris ini. */
    } else if (pilihan == 4) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        statusMenu[indeks] = !statusMenu[indeks];
    /* Menjalankan instruksi pada baris ini. */
    } else {
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Menu berhasil diperbarui.\n");
/* Menutup blok kode. */
}

/* Memblokir akun pengguna biasa. */
void banUser() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                            BAN USER                              |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahPengguna; i++) {
        /* Memeriksa kondisi. */
        if (!statusAdmin[i] && !statusBan[i]) {
            /* Menambah nilai variabel sebesar satu. */
            nomor++;
            /* Menampilkan informasi ke layar. */
            printf("[%d] %s\n", nomor, namaPengguna[i]);
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (nomor == 0) {
        /* Menampilkan informasi ke layar. */
        printf("Tidak ada user yang dapat di-ban.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Pilih user (0 = kembali): ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    pilihan = inputAngka(0, nomor);
    /* Memeriksa kondisi. */
    if (pilihan == 0) return;

    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    nomor = 0;
    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahPengguna; i++) {
        /* Memeriksa kondisi. */
        if (!statusAdmin[i] && !statusBan[i]) {
            /* Menambah nilai variabel sebesar satu. */
            nomor++;
            /* Memeriksa kondisi. */
            if (nomor == pilihan) {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                statusBan[i] = 1;
                /* Menampilkan informasi ke layar. */
                printf("User %s berhasil di-ban.\n", namaPengguna[i]);
                /* Mengembalikan nilai atau mengakhiri fungsi. */
                return;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Membuka blokir akun pengguna. */
void unbanUser() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                           UNBAN USER                             |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahPengguna; i++) {
        /* Memeriksa kondisi. */
        if (statusBan[i]) {
            /* Menambah nilai variabel sebesar satu. */
            nomor++;
            /* Menampilkan informasi ke layar. */
            printf("[%d] %s\n", nomor, namaPengguna[i]);
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Memeriksa kondisi. */
    if (nomor == 0) {
        /* Menampilkan informasi ke layar. */
        printf("Tidak ada user yang sedang di-ban.\n");
        /* Mengembalikan nilai atau mengakhiri fungsi. */
        return;
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Pilih user (0 = kembali): ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    pilihan = inputAngka(0, nomor);
    /* Memeriksa kondisi. */
    if (pilihan == 0) return;

    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    nomor = 0;
    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahPengguna; i++) {
        /* Memeriksa kondisi. */
        if (statusBan[i]) {
            /* Menambah nilai variabel sebesar satu. */
            nomor++;
            /* Memeriksa kondisi. */
            if (nomor == pilihan) {
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                statusBan[i] = 0;
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                salahLogin[i] = 0;
                /* Menampilkan informasi ke layar. */
                printf("User %s berhasil di-unban.\n", namaPengguna[i]);
                /* Mengembalikan nilai atau mengakhiri fungsi. */
                return;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Mengelola kode diskon restoran. */
void kelolaDiskon() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int nomor;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char kodeBaru[20];
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int persenBaru;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int batasBaru;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int statusBaru;

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                       KELOLA KODE DISKON                       |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("%-4s %-14s %-8s %-8s %-10s %s\n", "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahDiskon; i++) {
        /* Menampilkan informasi ke layar. */
        printf("%-4d %-14s %d%%       %-8d %-10d %s\n", i + 1, kodeDiskon[i], persenDiskon[i], batasDiskon[i], terpakaiDiskon[i], aktifDiskon[i] ? "Aktif" : "Nonaktif");
    /* Menutup blok kode. */
    }
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("[1] Tambah kode\n");
    /* Menampilkan informasi ke layar. */
    printf("[2] Ubah kode, persen, atau batas\n");
    /* Menampilkan informasi ke layar. */
    printf("[3] Aktifkan/nonaktifkan\n");
    /* Menampilkan informasi ke layar. */
    printf("[0] Kembali\n");
    /* Menampilkan informasi ke layar. */
    printf("Pilih: ");
    /* Memberikan nilai atau hasil perhitungan kepada variabel. */
    pilihan = inputAngka(0, 3);

    /* Memeriksa kondisi. */
    if (pilihan == 0) return;

    /* Memeriksa kondisi. */
    if (pilihan == 1) {
        /* Memeriksa kondisi. */
        if (jumlahDiskon >= MAKS_DISKON) {
            /* Menampilkan informasi ke layar. */
            printf("Jumlah kode diskon sudah penuh.\n");
            /* Mengembalikan nilai atau mengakhiri fungsi. */
            return;
        /* Menutup blok kode. */
        }
        /* Menampilkan informasi ke layar. */
        printf("Kode baru: ");
        /* Membaca input dari pengguna. */
        scanf("%19s", kodeBaru);
        /* Memulai perulangan untuk memproses data. */
        for (i = 0; i < jumlahDiskon; i++) {
            /* Membandingkan dua string. */
            if (strcmp(kodeBaru, kodeDiskon[i]) == 0) {
                /* Menampilkan informasi ke layar. */
                printf("Kode sudah ada.\n");
                /* Mengembalikan nilai atau mengakhiri fungsi. */
                return;
            /* Menutup blok kode. */
            }
        /* Menutup blok kode. */
        }
        /* Menampilkan informasi ke layar. */
        printf("Persen diskon: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        persenBaru = inputAngka(1, 90);
        /* Menampilkan informasi ke layar. */
        printf("Batas pemakaian: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        batasBaru = inputAngka(1, 9999);
        /* Menyalin isi string ke variabel tujuan. */
        strcpy(kodeDiskon[jumlahDiskon], kodeBaru);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        persenDiskon[jumlahDiskon] = persenBaru;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        batasDiskon[jumlahDiskon] = batasBaru;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        terpakaiDiskon[jumlahDiskon] = 0;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        aktifDiskon[jumlahDiskon] = 1;
        /* Menambah nilai variabel sebesar satu. */
        jumlahDiskon++;
        /* Menampilkan informasi ke layar. */
        printf("Kode diskon berhasil ditambahkan.\n");
    /* Menjalankan instruksi pada baris ini. */
    } else if (pilihan == 2) {
        /* Memeriksa kondisi. */
        if (jumlahDiskon == 0) return;
        /* Menampilkan informasi ke layar. */
        printf("Nomor kode yang diubah: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        nomor = inputAngka(1, jumlahDiskon) - 1;
        /* Menampilkan informasi ke layar. */
        printf("Kode baru: ");
        /* Membaca input dari pengguna. */
        scanf("%19s", kodeBaru);
        /* Menampilkan informasi ke layar. */
        printf("Persen baru: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        persenBaru = inputAngka(1, 90);
        /* Menampilkan informasi ke layar. */
        printf("Batas baru: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        batasBaru = inputAngka(1, 9999);
        /* Menampilkan informasi ke layar. */
        printf("Aktif? 1=ya, 0=tidak: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        statusBaru = inputAngka(0, 1);
        /* Menyalin isi string ke variabel tujuan. */
        strcpy(kodeDiskon[nomor], kodeBaru);
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        persenDiskon[nomor] = persenBaru;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        batasDiskon[nomor] = batasBaru;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        aktifDiskon[nomor] = statusBaru;
        /* Menampilkan informasi ke layar. */
        printf("Kode diskon berhasil diubah.\n");
    /* Menjalankan instruksi pada baris ini. */
    } else {
        /* Memeriksa kondisi. */
        if (jumlahDiskon == 0) return;
        /* Menampilkan informasi ke layar. */
        printf("Nomor kode: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        nomor = inputAngka(1, jumlahDiskon) - 1;
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        aktifDiskon[nomor] = !aktifDiskon[nomor];
        /* Menampilkan informasi ke layar. */
        printf("Status %s: %s\n", kodeDiskon[nomor], aktifDiskon[nomor] ? "Aktif" : "Nonaktif");
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Menghitung dan menampilkan laporan transaksi. */
void laporanTransaksi() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int i;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int j;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pendapatanKotor = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int totalDiskon = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pendapatanBersih = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int totalItemTerjual = 0;
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    char harga[40];

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                       LAPORAN TRANSAKSI                        |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahTransaksi; i++) {
        /* Menambahkan nilai ke variabel yang sudah ada. */
        pendapatanKotor += transaksiSubtotal[i];
        /* Menambahkan nilai ke variabel yang sudah ada. */
        totalDiskon += transaksiDiskon[i];
        /* Menambahkan nilai ke variabel yang sudah ada. */
        pendapatanBersih += transaksiTotal[i];
        /* Memulai perulangan untuk memproses data. */
        for (j = 0; j < jumlahMenu; j++) totalItemTerjual += transaksiJumlahItem[i][j];
    /* Menutup blok kode. */
    }

    /* Menampilkan informasi ke layar. */
    printf("Jumlah transaksi  : %d\n", jumlahTransaksi);
    /* Menampilkan informasi ke layar. */
    printf("Total item terjual: %d\n", totalItemTerjual);
    /* Menampilkan informasi ke layar. */
    printf("Pendapatan kotor  : "); tampilHarga(pendapatanKotor); printf("\n");
    /* Menampilkan informasi ke layar. */
    printf("Total diskon      : "); tampilHarga(totalDiskon); printf("\n");
    /* Menampilkan informasi ke layar. */
    printf("Pendapatan bersih : "); tampilHarga(pendapatanBersih); printf("\n");

    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("JUMLAH TERJUAL PER ITEM\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("%-4s %-30s %-12s %-10s\n", "ID", "Nama Item", "Kategori", "Terjual");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (j = 1; j <= 3; j++) {
        /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
        int nomor = 0;
        /* Memulai perulangan untuk memproses data. */
        for (i = 0; i < jumlahMenu; i++) {
            /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
            int jumlahTerjual = 0;
            /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
            int transaksi;
            /* Memeriksa kondisi. */
            if (jenisMenu[i] != j) continue;
            /* Menambah nilai variabel sebesar satu. */
            nomor++;
            /* Memulai perulangan untuk memproses data. */
            for (transaksi = 0; transaksi < jumlahTransaksi; transaksi++) jumlahTerjual += transaksiJumlahItem[transaksi][i];
            /* Menampilkan informasi ke layar. */
            printf("%-4d %-30s %-12s %-10d\n", nomor, namaMenu[i], namaJenisMenu(j), jumlahTerjual);
        /* Menutup blok kode. */
        }
        /* Memeriksa kondisi. */
        if (j < 3) garisBiasa();
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("DETAIL TRANSAKSI\n");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();
    /* Menampilkan informasi ke layar. */
    printf("%-4s %-15s %-20s %-15s %-15s\n", "No", "Pelanggan", "Jenis", "Kotor", "Bersih");
    /* Menjalankan instruksi pada baris ini. */
    garisBiasa();

    /* Memulai perulangan untuk memproses data. */
    for (i = 0; i < jumlahTransaksi; i++) {
        /* Menjalankan instruksi pada baris ini. */
        formatRupiah(transaksiSubtotal[i], harga);
        /* Menampilkan informasi ke layar. */
        printf("%-4d %-15s %-20s Rp%-12s ", i + 1, transaksiPengguna[i], namaJenisPesanan(transaksiJenis[i]), harga);
        /* Menjalankan instruksi pada baris ini. */
        formatRupiah(transaksiTotal[i], harga);
        /* Menampilkan informasi ke layar. */
        printf("Rp%-12s\n", harga);
    /* Menutup blok kode. */
    }
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
/* Menutup blok kode. */
}

/* Menampilkan menu khusus administrator. */
void halamanAdmin() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
            /* Menjalankan instruksi pada baris ini. */
            garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("|                 ADMINISTRATOR RESTORAN NUSANTARA              |\n");
        /* Menjalankan instruksi pada baris ini. */
        garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("[1] Kelola menu\n");
        /* Menampilkan informasi ke layar. */
        printf("[2] Ban user\n");
        /* Menampilkan informasi ke layar. */
        printf("[3] Unban user\n");
        /* Menampilkan informasi ke layar. */
        printf("[4] Kelola kode diskon\n");
        /* Menampilkan informasi ke layar. */
        printf("[5] Laporan transaksi\n");
        /* Menampilkan informasi ke layar. */
        printf("[6] Lihat semua menu\n");
        /* Menampilkan informasi ke layar. */
        printf("[0] Logout\n");
        /* Menjalankan instruksi pada baris ini. */
        garisHalaman();
        /* Menampilkan informasi ke layar. */
        printf("Pilih: ");
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        pilihan = inputAngka(0, 6);

        /* Memeriksa kondisi. */
        if (pilihan == 0) return;
        /* Memeriksa kondisi. */
        if (pilihan == 1) ubahMenu();
        /* Memeriksa kondisi alternatif. */
        else if (pilihan == 2) banUser();
        /* Memeriksa kondisi alternatif. */
        else if (pilihan == 3) unbanUser();
        /* Memeriksa kondisi alternatif. */
        else if (pilihan == 4) kelolaDiskon();
        /* Memeriksa kondisi alternatif. */
        else if (pilihan == 5) laporanTransaksi();
        /* Memeriksa kondisi alternatif. */
        else if (pilihan == 6) tampilSemuaMenu();
        /* Menjalankan instruksi pada baris ini. */
        tungguEnter();
    /* Menutup blok kode. */
    }
/* Menutup blok kode. */
}

/* Fungsi utama yang menjalankan inisialisasi dan alur program. */
int main() {
    /* Mendeklarasikan variabel yang digunakan pada bagian ini. */
    int pilihan;

    /* Menjalankan instruksi pada baris ini. */
    dataAwal();

    /* Memulai perulangan selama kondisi bernilai benar. */
    while (1) {
        /* Memberikan nilai atau hasil perhitungan kepada variabel. */
        pilihan = halamanUtama();
        /* Memeriksa kondisi. */
        if (pilihan == 0) break;

        /* Memeriksa kondisi. */
        if (pilihan == 1) {
            /* Memeriksa kondisi. */
            if (login()) {
                /* Memeriksa kondisi. */
                if (statusAdmin[penggunaLogin]) halamanAdmin();
                /* Menjalankan blok alternatif. */
                else halamanUser();
                /* Memberikan nilai atau hasil perhitungan kepada variabel. */
                penggunaLogin = -1;
            /* Menutup blok kode. */
            }
            /* Menjalankan instruksi pada baris ini. */
            tungguEnter();
        /* Menjalankan instruksi pada baris ini. */
        } else if (pilihan == 2) {
            /* Menjalankan instruksi pada baris ini. */
            registerUser();
            /* Menjalankan instruksi pada baris ini. */
            tungguEnter();
        /* Menutup blok kode. */
        }
    /* Menutup blok kode. */
    }

    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Menampilkan informasi ke layar. */
    printf("|                 TERIMA KASIH TELAH BERKUNJUNG                  |\n");
    /* Menjalankan instruksi pada baris ini. */
    garisHalaman();
    /* Mengembalikan nilai atau mengakhiri fungsi. */
    return 0;
/* Menutup blok kode. */
}
