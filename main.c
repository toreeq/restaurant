#include <stdio.h>
#include <string.h>

#define MAX_USER 50
#define MAX_MENU 30
#define MAX_DISKON 10
#define MAX_TRANSAKSI 100
#define MAX_KERANJANG 30

char namaPengguna[MAX_USER][20];
char kataSandi[MAX_USER][20];
int statusAdmin[MAX_USER];
int salahLogin[MAX_USER];
int statusBan[MAX_USER];
int jumlahUser = 1;

char namaMenu[MAX_MENU][40];
int hargaMenu[MAX_MENU];
int jenisMenu[MAX_MENU];
int statusMenu[MAX_MENU];
int jumlahMenu = 30;

char kodeDiskon[MAX_DISKON][20];
int persenDiskon[MAX_DISKON];
int batasDiskon[MAX_DISKON];
int terpakaiDiskon[MAX_DISKON];
int aktifDiskon[MAX_DISKON];
int jumlahDiskon = 2;

char transaksiPengguna[MAX_TRANSAKSI][20];
int transaksiJenis[MAX_TRANSAKSI];
int transaksiMetode[MAX_TRANSAKSI];
int transaksiSubtotal[MAX_TRANSAKSI];
int transaksiDiskon[MAX_TRANSAKSI];
int transaksiTotal[MAX_TRANSAKSI];
int transaksiJumlahItem[MAX_TRANSAKSI][MAX_MENU];
int jumlahTransaksi = 0;
// Nilai rating 10 sampai 50 mewakili 1.0 sampai 5.0.
int rating[100], jumlahRating = 0;
int cartMenu[MAX_KERANJANG], cartJumlah[MAX_KERANJANG], jumlahCart = 0;
int loginIndex = -1, jenisPesanan = 0, persenDipilih = 0;
char kodeDipilih[20] = "";

void garis(char c) {
    int i;
    for (i = 0; i < 70; i++) putchar(c);
    putchar('\n');
}

void enter() {
    char temp[20];
    printf("\nTekan ENTER untuk melanjutkan...");
    fgets(temp, sizeof(temp), stdin);
}

void readLine(char teks[], int ukuran) {
    fgets(teks, ukuran, stdin);
    // Hilangkan line break agar nilai string dapat dibandingkan langsung.
    teks[strcspn(teks, "\r\n")] = '\0';
}

int inputAngka(int min, int max) {
    char teks[40];
    int angka, i, valid;

    while (1) {
        readLine(teks, sizeof(teks));
        angka = 0;
        valid = teks[0] != '\0';
        for (i = 0; teks[i] != '\0'; i++) {
            if (teks[i] < '0' || teks[i] > '9') {
                valid = 0;
                break;
            }
            if (angka > max / 10 || (angka == max / 10 && teks[i] - '0' > max % 10)) {
                valid = 0;
                break;
            }
            angka = angka * 10 + teks[i] - '0';
        }
        if (valid && angka >= min && angka <= max)
            return angka;
        printf("Input salah. Masukkan angka %d sampai %d: ", min, max);
    }
}

int inputHarga() {
    char teks[40];
    int i, angka = 0;

    while (1) {
        readLine(teks, sizeof(teks));
        if (teks[0] == '\0') {
            printf("Harga tidak valid. Masukkan angka: Rp");
            continue;
        }

        for (i = 0, angka = 0; teks[i] != '\0'; i++) {
            if (teks[i] >= '0' && teks[i] <= '9')
                angka = angka * 10 + teks[i] - '0';
            else
                break;
        }
        if (teks[i] == '\0' && angka > 0)
            return angka;
        printf("Harga tidak valid. Masukkan angka: Rp");
    }
}

void formatRupiah(int angka, char hasil[]) {
    char temp[40], balik[40];
    int panjang, i, j = 0, hitung = 0;

    if (angka == 0) {
        strcpy(hasil, "0");
        return;
    }

    sprintf(temp, "%d", angka);
    panjang = (int)strlen(temp);
    for (i = panjang - 1; i >= 0; i--) {
        balik[j++] = temp[i];
        hitung++;
        if (hitung == 3 && i != 0) {
            balik[j++] = '.';
            hitung = 0;
        }
    }
    balik[j] = '\0';
    for (i = 0; i < j; i++)
        hasil[i] = balik[j - i - 1];
    hasil[j] = '\0';
}

void tampilHarga(int angka) {
    char hasil[40];
    formatRupiah(angka, hasil);
    printf("Rp%s", hasil);
}

void tampilJenis(int jenis) {
    printf("%s", jenis == 1 ? "Makanan" : jenis == 2 ? "Minuman" : "Cemilan");
}

void tampilPesanan(int jenis) {
    printf("%s", jenis == 1 ? "Makan di tempat" : "Dibawa pulang");
}

void tampilMetode(int metode) {
    printf("%s", metode == 1 ? "Tunai" : "Transfer DANA");
}

void tambahMenu(int indeks, int harga, int jenis) {
    hargaMenu[indeks] = harga;
    jenisMenu[indeks] = jenis;
    statusMenu[indeks] = 1;
}

void dataAwal() {
    // Array nama dan harga disusun berpasangan berdasarkan indeks menu.
    char nama[][40] = {
        "Nasi Goreng Spesial", "Ayam Geprek Cibus", "Mie Goreng", "Soto Ayam",
        "Ayam Malay", "Nasi Ayam Crispy", "Bakso Kuah", "Seblak",
        "Kwetiau Goreng", "Nasi Rendang", "Es Teh Manis", "Teh Hangat",
        "Jus Jeruk", "Jus Alpukat", "Es Kopi Susu", "Kopi Hitam",
        "Cokelat Dingin", "Matcha Latte", "Air Mineral", "Es Lemon Tea",
        "Kentang Goreng", "Pisang Goreng", "Tahu Crispy", "Tempe Mendoan",
        "Cireng", "Risoles", "Roti Bakar", "Sosis Bakar", "Nugget Ayam",
        "Dimsum"
    };
    int harga[] = {
        25000, 22000, 18000, 20000, 28000, 25000, 20000, 18000, 22000, 30000,
        5000, 5000, 10000, 15000, 15000, 8000, 12000, 16000, 4000, 9000,
        15000, 12000, 10000, 10000, 10000, 12000, 15000, 13000, 14000, 18000
    };
    int i;

    strcpy(namaPengguna[0], "admin");
    strcpy(kataSandi[0], "admin123");
    statusAdmin[0] = 1;
    salahLogin[0] = 0;
    statusBan[0] = 0;

    for (i = 0; i < 30; i++) {
        strcpy(namaMenu[i], nama[i]);
        tambahMenu(i, harga[i], i < 10 ? 1 : i < 20 ? 2 : 3);
    }

    strcpy(kodeDiskon[0], "HEMAT10");
    persenDiskon[0] = 10;
    batasDiskon[0] = 20;
    terpakaiDiskon[0] = 0;
    aktifDiskon[0] = 1;

    strcpy(kodeDiskon[1], "MAKAN20");
    persenDiskon[1] = 20;
    batasDiskon[1] = 10;
    terpakaiDiskon[1] = 0;
    aktifDiskon[1] = 1;
}

int cariUser(char nama[]) {
    int i;
    for (i = 0; i < jumlahUser; i++)
        if (strcmp(namaPengguna[i], nama) == 0)
            return i;
    return -1;
}

void bintang(int nilai) {
    int penuh = nilai / 10;
    int i;
    if (nilai % 10 >= 8) penuh++;
    for (i = 0; i < penuh && i < 5; i++) putchar('*');
    if (nilai % 10 >= 5 && penuh < 5) putchar('+');
}

int inputRating() {
    char teks[20];
    int i, nilai, titik;

    // Satu angka setelah titik harus disimpan sebagai digit desimal kedua.
    while (1) {
        readLine(teks, sizeof(teks));
        nilai = 0;
        titik = 0;

        for (i = 0; teks[i] != '\0'; i++) {
            if (teks[i] >= '0' && teks[i] <= '9') {
                if (titik == 0)
                    nilai = nilai * 10 + teks[i] - '0';
                else if (titik == 1) {
                    nilai = nilai * 10 + teks[i] - '0';
                    titik = 2;
                } else {
                    titik = -1;
                    break;
                }
            } else if (teks[i] == '.' && titik == 0) {
                titik = 1;
            } else {
                titik = -1;
                break;
            }
        }
        if (titik == -1)
            nilai = 0;
        if (titik == 0)
            nilai *= 10;
        if (nilai >= 10 && nilai <= 50)
            return nilai;
        printf("Rating tidak valid. Masukkan rating 1.0 sampai 5.0: ");
    }
}

int halamanUtama() {
    int i, total = 0;
    float rata = 0;

    garis('=');
    printf("                 RESTORAN NUSANTARA\n");
    printf("               Sistem Pemesanan Makanan\n");
    garis('-');

    for (i = 0; i < jumlahRating; i++) total += rating[i];
    if (jumlahRating > 0) {
        rata = (float)total / jumlahRating / 10;
        printf("Rating restoran : %.1f/5 (", rata);
        bintang((int)(rata * 10 + 0.5));
        printf(") dari %d penilaian\n", jumlahRating);
    } else {
        printf("Rating restoran : Belum ada penilaian\n");
    }

    garis('-');
    printf("1. Login\n2. Register\n0. Keluar\n");
    garis('=');
    printf("Pilih menu: ");
    return inputAngka(0, 2);
}

int login() {
    char nama[20], sandi[20];
    int indeks;

    garis('=');
    printf("|                              LOGIN                               |\n");
    garis('=');
    printf("Username (0 untuk kembali): ");
    readLine(nama, sizeof(nama));
    if (strcmp(nama, "0") == 0) return 0;

    indeks = cariUser(nama);
    if (indeks == -1) {
        printf("Username tidak ditemukan.\n");
        return 0;
    }
    if (statusBan[indeks]) {
        printf("Akun sedang diblokir. Hubungi admin untuk unban.\n");
        return 0;
    }

    printf("Password: ");
    readLine(sandi, sizeof(sandi));
    if (strcmp(sandi, kataSandi[indeks]) == 0) {
        salahLogin[indeks] = 0;
        loginIndex = indeks;
        printf("Login berhasil. Selamat datang, %s!\n", namaPengguna[indeks]);
        return 1;
    }

    salahLogin[indeks]++;
    if (salahLogin[indeks] >= 3) {
        statusBan[indeks] = 1;
        printf("Password salah 3 kali. Akun otomatis diblokir.\n");
    } else {
        printf("Password salah. Percobaan %d dari 3.\n", salahLogin[indeks]);
    }
    return 0;
}

void registerUser() {
    char nama[20], sandi[20];

    garis('=');
    printf("|                             REGISTER                             |\n");
    garis('=');
    if (jumlahUser >= MAX_USER) {
        printf("Data pengguna sudah penuh.\n");
        return;
    }

    printf("Username baru: ");
    readLine(nama, sizeof(nama));
    while (cariUser(nama) != -1) {
        printf("Username sudah digunakan. Masukkan yang lain: ");
        readLine(nama, sizeof(nama));
    }
    printf("Password baru: ");
    readLine(sandi, sizeof(sandi));

    strcpy(namaPengguna[jumlahUser], nama);
    strcpy(kataSandi[jumlahUser], sandi);
    statusAdmin[jumlahUser] = 0;
    salahLogin[jumlahUser] = 0;
    statusBan[jumlahUser] = 0;
    jumlahUser++;
    printf("Register berhasil. Silakan login.\n");
}

int indeksMenu(int jenis, int nomor) {
    int i, hitung = 0;
    for (i = 0; i < jumlahMenu; i++) {
        if (jenisMenu[i] == jenis && ++hitung == nomor)
            return i;
    }
    return -1;
}

void tampilMenuJenis(int jenis) {
    int i, nomor = 0;
    char harga[40];

    printf("\n");
    tampilJenis(jenis);
    printf("\n");
    garis('-');
    printf("%-3s %-24s %-12s %-10s\n", "ID", "Nama", "Harga", "Status");
    garis('-');
    for (i = 0; i < jumlahMenu; i++) {
        if (jenisMenu[i] == jenis) {
            nomor++;
            formatRupiah(hargaMenu[i], harga);
            printf("%-3d %-24s Rp%-9s %s\n", nomor, namaMenu[i], harga,
                   statusMenu[i] ? "Tersedia" : "Habis");
        }
    }
}

void tampilSemuaMenu() {
    garis('=');
    printf("|                           DAFTAR MENU                            |\n");
    garis('=');
    tampilMenuJenis(1);
    tampilMenuJenis(2);
    tampilMenuJenis(3);
    garis('=');
}

void pilihJenisPesanan() {
    garis('=');
    printf("|                         JENIS PESANAN                            |\n");
    garis('=');
    printf("1. Makan di tempat\n2. Dibawa pulang\n");
    garis('-');
    printf("Pilih jenis pesanan: ");
    jenisPesanan = inputAngka(1, 2);
}

void tambahKeranjang(int jenis) {
    int nomor, jumlah, indeks, i;

    tampilMenuJenis(jenis);
    printf("\nMasukkan ID ");
    tampilJenis(jenis);
    printf(" (0 = lanjut): ");

    while (1) {
        nomor = inputAngka(0, 10);
        if (nomor == 0) return;
        indeks = indeksMenu(jenis, nomor);
        if (indeks == -1) {
            printf("ID menu tidak ditemukan. Pilih 1-10 atau 0: ");
            continue;
        }
        if (!statusMenu[indeks]) {
            printf("Menu tersebut sedang habis. Pilih menu lain: ");
            continue;
        }

        printf("Jumlah %s: ", namaMenu[indeks]);
        jumlah = inputAngka(1, 99);
        for (i = 0; i < jumlahCart; i++)
            if (cartMenu[i] == indeks) break;

        if (i < jumlahCart) {
            cartJumlah[i] += jumlah;
        } else {
            if (jumlahCart >= MAX_KERANJANG) {
                printf("Keranjang sudah penuh.\n");
                return;
            }
            cartMenu[jumlahCart] = indeks;
            cartJumlah[jumlahCart] = jumlah;
            jumlahCart++;
        }
        printf("%s x%d masuk ke pesanan.\n", namaMenu[indeks], jumlah);
        printf("Tambah ");
        tampilJenis(jenis);
        printf(" lagi (0 = lanjut): ");
    }
}

void pilihMenu() {
    garis('=');
    printf("|                       PEMILIHAN MENU                            |\n");
    garis('=');
    tambahKeranjang(1);
    enter();
    tambahKeranjang(2);
    enter();
    tambahKeranjang(3);
    enter();
}

int hitungSubtotal() {
    int i, subtotal = 0;
    for (i = 0; i < jumlahCart; i++)
        subtotal += hargaMenu[cartMenu[i]] * cartJumlah[i];
    return subtotal;
}

void tampilKeranjang() {
    int i;
    char harga[40], total[40];

    garis('-');
    printf("%-4s %-28s %-8s %-14s %-14s\n", "No", "Menu", "Jumlah", "Harga", "Total");
    garis('-');
    for (i = 0; i < jumlahCart; i++) {
        formatRupiah(hargaMenu[cartMenu[i]], harga);
        formatRupiah(hargaMenu[cartMenu[i]] * cartJumlah[i], total);
        printf("%-4d %-28s %-8d Rp%-12s Rp%-12s\n",
               i + 1, namaMenu[cartMenu[i]], cartJumlah[i], harga, total);
    }
    garis('-');
}

void batalkanMenu() {
    int nomor, jumlah, i;
    if (jumlahCart == 0) {
        printf("Keranjang kosong.\n");
        return;
    }

    tampilKeranjang();
    printf("Nomor menu yang dibatalkan (0 = kembali): ");
    nomor = inputAngka(0, jumlahCart);
    if (nomor == 0) return;
    printf("Jumlah yang dibatalkan: ");
    jumlah = inputAngka(1, cartJumlah[nomor - 1]);
    cartJumlah[nomor - 1] -= jumlah;

    if (cartJumlah[nomor - 1] == 0) {
        for (i = nomor - 1; i < jumlahCart - 1; i++) {
            cartMenu[i] = cartMenu[i + 1];
            cartJumlah[i] = cartJumlah[i + 1];
        }
        jumlahCart--;
    }
    printf("Pesanan berhasil diperbarui.\n");
}

void tampilDiskon() {
    int i;
    garis('-');
    printf("%-4s %-14s %-8s %-8s %-10s %s\n",
           "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
    garis('-');
    for (i = 0; i < jumlahDiskon; i++) {
        printf("%-4d %-14s %d%%       %-8d %-10d ",
               i + 1, kodeDiskon[i], persenDiskon[i],
               batasDiskon[i], terpakaiDiskon[i]);
        if (!aktifDiskon[i]) printf("Nonaktif\n");
        else if (terpakaiDiskon[i] >= batasDiskon[i]) printf("Batas habis\n");
        else printf("Aktif\n");
    }
    garis('-');
}

void pilihDiskon() {
    char masukan[20];
    int i, ditemukan;

    persenDipilih = 0;
    strcpy(kodeDipilih, "");
    printf("\nKODE DISKON\n");
    tampilDiskon();
    printf("Ketik 0 jika tidak memakai diskon.\n");

    while (1) {
        printf("Kode diskon: ");
        readLine(masukan, sizeof(masukan));
        if (strcmp(masukan, "0") == 0) return;

        ditemukan = 0;
        for (i = 0; i < jumlahDiskon; i++) {
            if (strcmp(masukan, kodeDiskon[i]) == 0) {
                ditemukan = 1;
                if (!aktifDiskon[i])
                    printf("Kode diskon sedang nonaktif.\n");
                else if (terpakaiDiskon[i] >= batasDiskon[i])
                    printf("Batas pemakaian kode diskon sudah habis.\n");
                else {
                    persenDipilih = persenDiskon[i];
                    strcpy(kodeDipilih, kodeDiskon[i]);
                    printf("Diskon %d%% berhasil dipilih.\n", persenDipilih);
                    return;
                }
                break;
            }
        }
        if (!ditemukan) printf("Kode diskon tidak ditemukan.\n");
    }
}

int konfirmasi() {
    int pilihan, subtotal, potongan, total;
    while (1) {
        subtotal = hitungSubtotal();
        // Potongan dihitung dari persentase diskon terhadap subtotal.
        potongan = subtotal * persenDipilih / 100;
        total = subtotal - potongan;

        garis('=');
        printf("|                       KONFIRMASI PESANAN                       |\n");
        garis('=');
        printf("Jenis pesanan : ");
        tampilPesanan(jenisPesanan);
        printf("\nKode diskon   : %s", persenDipilih ? kodeDipilih : "Tidak ada");
        if (persenDipilih) printf(" (%d%%)", persenDipilih);
        printf("\n");
        tampilKeranjang();
        printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
        printf("Diskon   : "); tampilHarga(potongan); printf("\n");
        printf("Total    : "); tampilHarga(total); printf("\n");
        garis('-');
        printf("[1] Lanjut pembayaran\n");
        printf("[2] Batalkan sebagian menu\n");
        printf("[3] Tambah menu\n");
        printf("[0] Batalkan semua\nPilih: ");
        pilihan = inputAngka(0, 3);

        if (pilihan == 1) return 1;
        if (pilihan == 2) batalkanMenu();
        else if (pilihan == 3) pilihMenu();
        else return 0;
        if (jumlahCart == 0) return 0;
    }
}

void tampilStruk(int subtotal, int potongan, int total, int metode, int bayar, int kembali) {
    int i;
    char harga[40], totalItem[40];

    garis('=');
    printf("|                         STRUK PEMBAYARAN                       |\n");
    garis('=');
    printf("Pelanggan : %s\n", namaPengguna[loginIndex]);
    printf("Jenis     : "); tampilPesanan(jenisPesanan);
    printf("\nMetode    : "); tampilMetode(metode); printf("\n");
    if (metode == 2) printf("DANA      : 082142816496\n");
    garis('-');

    for (i = 0; i < jumlahCart; i++) {
        formatRupiah(hargaMenu[cartMenu[i]], harga);
        formatRupiah(hargaMenu[cartMenu[i]] * cartJumlah[i], totalItem);
        printf("%-25s %2dx Rp%-9s = Rp%s\n",
               namaMenu[cartMenu[i]], cartJumlah[i], harga, totalItem);
    }
    garis('-');
    printf("Subtotal : "); tampilHarga(subtotal); printf("\n");
    printf("Diskon   : "); tampilHarga(potongan);
    if (persenDipilih) printf(" (%s %d%%)", kodeDipilih, persenDipilih);
    printf("\nTOTAL    : "); tampilHarga(total); printf("\n");
    if (metode == 1) {
        printf("Dibayar  : "); tampilHarga(bayar); printf("\n");
        printf("Kembali  : "); tampilHarga(kembali); printf("\n");
    }
    garis('=');
    printf("|             TERIMA KASIH TELAH MEMESAN!                       |\n");
    garis('=');
}

void pembayaran() {
    int metode, i, subtotal = hitungSubtotal();
    int potongan = subtotal * persenDipilih / 100;
    int total = subtotal - potongan, bayar = 0, kembali = 0;

    garis('=');
    printf("|                         PEMBAYARAN                            |\n");
    garis('=');
    printf("Total pembayaran: "); tampilHarga(total); printf("\n\n");
    printf("[1] Tunai\n[2] Transfer DANA\n");
    garis('-');
    printf("Pilih metode pembayaran: ");
    metode = inputAngka(1, 2);

    if (metode == 1) {
        printf("Uang dibayarkan: Rp");
        while ((bayar = inputHarga()) < total)
            printf("Uang kurang. Masukkan minimal Rp");
        kembali = bayar - total;
    } else {
        garis('=');
        printf("|                       TRANSFER DANA                           |\n");
        garis('=');
        printf("Penerima : RESTORAN NUSANTARA\n");
        printf("DANA     : 082142816496\n");
        printf("Silakan transfer sesuai total pembayaran.\n");
        garis('=');
        enter();
    }

    if (jumlahTransaksi < MAX_TRANSAKSI) {
        strcpy(transaksiPengguna[jumlahTransaksi], namaPengguna[loginIndex]);
        transaksiJenis[jumlahTransaksi] = jenisPesanan;
        transaksiMetode[jumlahTransaksi] = metode;
        transaksiSubtotal[jumlahTransaksi] = subtotal;
        transaksiDiskon[jumlahTransaksi] = potongan;
        transaksiTotal[jumlahTransaksi] = total;
        for (i = 0; i < jumlahCart; i++)
            transaksiJumlahItem[jumlahTransaksi][cartMenu[i]] += cartJumlah[i];
        jumlahTransaksi++;
    }

    if (persenDipilih) {
        for (i = 0; i < jumlahDiskon; i++)
            if (strcmp(kodeDipilih, kodeDiskon[i]) == 0) {
                terpakaiDiskon[i]++;
                break;
            }
    }
    tampilStruk(subtotal, potongan, total, metode, bayar, kembali);
}

void beriRating() {
    if (jumlahRating >= 100) return;
    printf("\nBeri rating restoran (1.0-5.0): ");
    rating[jumlahRating] = inputRating();
    printf("Rating kamu: %.1f/5 (", (float)rating[jumlahRating] / 10);
    bintang(rating[jumlahRating]);
    printf(")\nTerima kasih atas ratingnya.\n");
    jumlahRating++;
}

void halamanUser() {
    int pilihan;
    while (1) {
        jumlahCart = 0;
        persenDipilih = 0;
        strcpy(kodeDipilih, "");

        garis('=');
        printf("|                    PEMESANAN PELANGGAN                         |\n");
        garis('=');
        printf("Pengguna : %s\n", namaPengguna[loginIndex]);
        garis('-');
        printf("[1] Mulai pesan\n[2] Lihat menu\n[0] Logout\n");
        garis('=');
        printf("Pilih: ");
        pilihan = inputAngka(0, 2);
        if (pilihan == 0) return;
        if (pilihan == 2) {
            tampilSemuaMenu();
            enter();
            continue;
        }

        pilihJenisPesanan();
        pilihMenu();
        if (jumlahCart == 0) {
            printf("Tidak ada menu yang dipilih.\n");
            enter();
            continue;
        }
        pilihDiskon();
        if (!konfirmasi()) {
            printf("Pesanan dibatalkan.\n");
            enter();
            continue;
        }
        pembayaran();
        beriRating();
        printf("\n[1] Pesan lagi\n[2] Kembali ke menu pengguna\nPilih: ");
        if (inputAngka(1, 2) == 2) return;
    }
}

void ubahMenu() {
    int jenis, nomor, indeks, pilihan, jenisBaru;
    char namaBaru[40];

    tampilSemuaMenu();
    printf("\nJenis menu: 1. Makanan  2. Minuman  3. Cemilan\nPilih jenis: ");
    jenis = inputAngka(1, 3);
    printf("ID menu (1-10): ");
    nomor = inputAngka(1, 10);
    indeks = indeksMenu(jenis, nomor);
    if (indeks == -1) {
        printf("Menu tidak ditemukan.\n");
        return;
    }

    garis('-');
    printf("Menu   : %s\n", namaMenu[indeks]);
    printf("Harga  : "); tampilHarga(hargaMenu[indeks]); printf("\n");
    printf("Jenis  : "); tampilJenis(jenisMenu[indeks]); printf("\n");
    printf("Status : %s\n", statusMenu[indeks] ? "Tersedia" : "Habis");
    garis('-');
    printf("[1] Ubah nama\n[2] Ubah harga\n[3] Ubah jenis\n");
    printf("[4] Ubah status\n[0] Batal\nPilih: ");
    pilihan = inputAngka(0, 4);

    if (pilihan == 1) {
        printf("Nama baru: ");
        readLine(namaBaru, sizeof(namaBaru));
        strcpy(namaMenu[indeks], namaBaru);
    } else if (pilihan == 2) {
        printf("Harga baru: Rp");
        hargaMenu[indeks] = inputHarga();
    } else if (pilihan == 3) {
        printf("1. Makanan\n2. Minuman\n3. Cemilan\nPilih jenis baru: ");
        jenisBaru = inputAngka(1, 3);
        jenisMenu[indeks] = jenisBaru;
    } else if (pilihan == 4) {
        statusMenu[indeks] = !statusMenu[indeks];
    } else {
        return;
    }
    printf("Menu berhasil diperbarui.\n");
}

void banUser() {
    int i, nomor = 0, pilihan;
    garis('=');
    printf("|                            BAN USER                              |\n");
    garis('=');
    for (i = 0; i < jumlahUser; i++)
        if (!statusAdmin[i] && !statusBan[i])
            printf("[%d] %s\n", ++nomor, namaPengguna[i]);

    if (nomor == 0) {
        printf("Tidak ada user yang dapat di-ban.\n");
        return;
    }
    printf("Pilih user (0 = kembali): ");
    pilihan = inputAngka(0, nomor);
    if (pilihan == 0) return;

    nomor = 0;
    for (i = 0; i < jumlahUser; i++)
        if (!statusAdmin[i] && !statusBan[i] && ++nomor == pilihan) {
            statusBan[i] = 1;
            printf("User %s berhasil di-ban.\n", namaPengguna[i]);
            return;
        }
}

void unbanUser() {
    int i, nomor = 0, pilihan;
    garis('=');
    printf("|                           UNBAN USER                             |\n");
    garis('=');
    for (i = 0; i < jumlahUser; i++)
        if (statusBan[i])
            printf("[%d] %s\n", ++nomor, namaPengguna[i]);

    if (nomor == 0) {
        printf("Tidak ada user yang sedang di-ban.\n");
        return;
    }
    printf("Pilih user (0 = kembali): ");
    pilihan = inputAngka(0, nomor);
    if (pilihan == 0) return;

    nomor = 0;
    for (i = 0; i < jumlahUser; i++)
        if (statusBan[i] && ++nomor == pilihan) {
            statusBan[i] = 0;
            salahLogin[i] = 0;
            printf("User %s berhasil di-unban.\n", namaPengguna[i]);
            return;
        }
}

void kelolaDiskon() {
    int pilihan, i, nomor, persen, batas, aktif;
    char kode[20];

    garis('=');
    printf("|                       KELOLA KODE DISKON                       |\n");
    garis('=');
    tampilDiskon();
    printf("[1] Tambah kode\n[2] Ubah kode\n[3] Aktifkan/nonaktifkan\n[0] Kembali\nPilih: ");
    pilihan = inputAngka(0, 3);
    if (pilihan == 0) return;

    if (pilihan == 1) {
        if (jumlahDiskon >= MAX_DISKON) {
            printf("Jumlah kode diskon sudah penuh.\n");
            return;
        }
        printf("Kode baru: ");
        readLine(kode, sizeof(kode));
        for (i = 0; i < jumlahDiskon; i++)
            if (strcmp(kode, kodeDiskon[i]) == 0) {
                printf("Kode sudah ada.\n");
                return;
            }
        printf("Persen diskon: ");
        persen = inputAngka(1, 90);
        printf("Batas pemakaian: ");
        batas = inputAngka(1, 9999);
        strcpy(kodeDiskon[jumlahDiskon], kode);
        persenDiskon[jumlahDiskon] = persen;
        batasDiskon[jumlahDiskon] = batas;
        terpakaiDiskon[jumlahDiskon] = 0;
        aktifDiskon[jumlahDiskon] = 1;
        jumlahDiskon++;
        printf("Kode diskon berhasil ditambahkan.\n");
    } else if (pilihan == 2) {
        if (jumlahDiskon == 0) return;
        printf("Nomor kode yang diubah: ");
        nomor = inputAngka(1, jumlahDiskon) - 1;
        printf("Kode baru: ");
        readLine(kode, sizeof(kode));
        printf("Persen baru: ");
        persen = inputAngka(1, 90);
        printf("Batas baru: ");
        batas = inputAngka(1, 9999);
        printf("Aktif? 1=ya, 0=tidak: ");
        aktif = inputAngka(0, 1);
        strcpy(kodeDiskon[nomor], kode);
        persenDiskon[nomor] = persen;
        batasDiskon[nomor] = batas;
        aktifDiskon[nomor] = aktif;
        printf("Kode diskon berhasil diubah.\n");
    } else {
        if (jumlahDiskon == 0) return;
        printf("Nomor kode: ");
        nomor = inputAngka(1, jumlahDiskon) - 1;
        aktifDiskon[nomor] = !aktifDiskon[nomor];
        printf("Status %s: %s\n", kodeDiskon[nomor],
               aktifDiskon[nomor] ? "Aktif" : "Nonaktif");
    }
}

void laporanTransaksi() {
    int i, j, kotor = 0, diskonNilai = 0, bersih = 0, itemTerjual = 0;

    garis('=');
    printf("|                       LAPORAN TRANSAKSI                        |\n");
    garis('=');
    for (i = 0; i < jumlahTransaksi; i++) {
        kotor += transaksiSubtotal[i];
        diskonNilai += transaksiDiskon[i];
        bersih += transaksiTotal[i];
        for (j = 0; j < jumlahMenu; j++)
            itemTerjual += transaksiJumlahItem[i][j];
    }

    printf("Jumlah transaksi  : %d\n", jumlahTransaksi);
    printf("Total item terjual: %d\n", itemTerjual);
    printf("Pendapatan kotor  : "); tampilHarga(kotor); printf("\n");
    printf("Total diskon      : "); tampilHarga(diskonNilai); printf("\n");
    printf("Pendapatan bersih : "); tampilHarga(bersih); printf("\n");
    garis('-');
    printf("JUMLAH TERJUAL PER ITEM\n");
    garis('-');

    for (j = 1; j <= 3; j++) {
        int nomor = 0;
        for (i = 0; i < jumlahMenu; i++) {
            int terjual = 0;
            if (jenisMenu[i] != j) continue;
            for (kotor = 0; kotor < jumlahTransaksi; kotor++)
                terjual += transaksiJumlahItem[kotor][i];
            printf("%-4d %-30s ", ++nomor, namaMenu[i]);
            tampilJenis(j);
            printf(" %-10d\n", terjual);
        }
        if (j < 3) garis('-');
    }

    garis('-');
    printf("DETAIL TRANSAKSI\n");
    garis('-');
    printf("%-4s %-15s %-20s %-15s %-15s\n",
           "No", "Pelanggan", "Jenis", "Kotor", "Bersih");
    garis('-');
    for (i = 0; i < jumlahTransaksi; i++) {
        char nilai[40];
        printf("%-4d %-15s ", i + 1, transaksiPengguna[i]);
        tampilPesanan(transaksiJenis[i]);
        printf(" ");
        formatRupiah(transaksiSubtotal[i], nilai);
        printf("Rp%-12s ", nilai);
        formatRupiah(transaksiTotal[i], nilai);
        printf("Rp%-12s\n", nilai);
    }
    garis('=');
}

void halamanAdmin() {
    int pilihan;
    while (1) {
        garis('=');
        printf("|                 ADMINISTRATOR RESTORAN NUSANTARA              |\n");
        garis('=');
        printf("[1] Kelola menu\n[2] Ban user\n[3] Unban user\n");
        printf("[4] Kelola kode diskon\n[5] Laporan transaksi\n");
        printf("[6] Lihat semua menu\n[0] Logout\n");
        garis('=');
        printf("Pilih: ");
        pilihan = inputAngka(0, 6);
        if (pilihan == 0) return;
        if (pilihan == 1) ubahMenu();
        else if (pilihan == 2) banUser();
        else if (pilihan == 3) unbanUser();
        else if (pilihan == 4) kelolaDiskon();
        else if (pilihan == 5) laporanTransaksi();
        else tampilSemuaMenu();
        enter();
    }
}

int main() {
    int pilihan;
    dataAwal();

    while (1) {
        pilihan = halamanUtama();
        if (pilihan == 0) break;
        if (pilihan == 1) {
            if (login()) {
                if (statusAdmin[loginIndex])
                    halamanAdmin();
                else
                    halamanUser();
                loginIndex = -1;
            }
            enter();
        } else {
            registerUser();
            enter();
        }
    }

    garis('=');
    printf("|                 TERIMA KASIH TELAH BERKUNJUNG                  |\n");
    garis('=');
    return 0;
}