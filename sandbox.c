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
// Rating tersimpan dari 10 sampai 50 agar tampil dengan satu angka desimal.
int rating[100], jumlahRating = 0;
int cartMenu[MAX_KERANJANG], cartJumlah[MAX_KERANJANG], jumlahCart = 0;
int loginIndex = -1, jenisPesanan = 0, persenDipilih = 0;
char kodeDipilih[20] = "";

// Mencetak garis pembatas sepanjang 70 karakter.
void garis(char c)
{
    int i;
    for (i = 0; i < 70; i++)
        putchar(c);
    putchar('\n');
}

// Membaca satu baris teks tanpa menyimpan karakter Enter di akhir.
void readLine(char teks[], int ukuran)
{
    fgets(teks, ukuran, stdin);
    teks[strcspn(teks, "\r\n")] = '\0';
}

// Mengembalikan angka dalam rentang yang diminta atau menampilkan pesan salah.
int inputAngka(int min, int max)
{
    char teks[40], sisa;
    int angka;

    while (1)
    {
        readLine(teks, sizeof(teks));
        if (sscanf(teks, "%d %c", &angka, &sisa) == 1 &&
            angka >= min && angka <= max)
            return angka;

        printf("Input salah. Masukkan angka %d sampai %d: ", min, max);
    }
}

// Mengembalikan harga positif atau meminta input ulang jika tidak valid.
int inputHarga()
{
    char teks[40], sisa;
    int harga;

    while (1)
    {
        readLine(teks, sizeof(teks));
        if (sscanf(teks, "%d %c", &harga, &sisa) == 1 && harga > 0)
            return harga;

        printf("Harga tidak valid. Masukkan angka: Rp");
    }
}

// Mencetak nominal dengan awalan Rp, misalnya Rp25000.
void tampilHarga(int angka)
{
    printf("Rp%d", angka);
}

// Mencetak nama kategori sesuai kode yang dipilih.
void tampilJenis(int jenis)
{
    if (jenis == 1)
        printf("Makanan");
    else if (jenis == 2)
        printf("Minuman");
    else
        printf("Cemilan");
}

// Mencetak "Makan di tempat" atau "Dibawa pulang".
void tampilPesanan(int jenis)
{
    if (jenis == 1)
        printf("Makan di tempat");
    else
        printf("Dibawa pulang");
}

// Mencetak "Tunai" atau "Transfer DANA".
void tampilMetode(int metode)
{
    if (metode == 1)
        printf("Tunai");
    else
        printf("Transfer DANA");
}

// Tidak mencetak output; menyiapkan akun admin, 30 menu, dan 2 diskon awal.
void dataAwal()
{
    // Indeks nama dan harga harus sama agar tampil sebagai satu menu.
    char nama[][40] = {
        "Nasi Goreng Spesial", "Ayam Geprek Cibus", "Mie Goreng", "Soto Ayam",
        "Ayam Malay", "Nasi Ayam Crispy", "Bakso Kuah", "Seblak",
        "Kwetiau Goreng", "Nasi Rendang", // Indeks 0-9 tampil sebagai makanan.
        "Es Teh Manis", "Teh Hangat", "Jus Jeruk", "Jus Alpukat", "Es Kopi Susu",
        "Kopi Hitam", "Cokelat Dingin", "Matcha Latte", "Air Mineral",
        "Es Lemon Tea", // Indeks 10-19 tampil sebagai minuman.
        "Kentang Goreng", "Pisang Goreng", "Tahu Crispy", "Tempe Mendoan",
        "Cireng", "Risoles", "Roti Bakar", "Sosis Bakar", "Nugget Ayam",
        "Dimsum" // Indeks 20-29 tampil sebagai cemilan.
    };
    int harga[] = {
        25000, 22000, 18000, 20000, 28000, 25000, 20000, 18000, 22000, 30000,
        5000, 5000, 10000, 15000, 15000, 8000, 12000, 16000, 4000, 9000,
        15000, 12000, 10000, 10000, 10000, 12000, 15000, 13000, 14000, 18000};
    int i;

    strcpy(namaPengguna[0], "admin");
    strcpy(kataSandi[0], "admin123");
    statusAdmin[0] = 1;
    salahLogin[0] = 0;
    statusBan[0] = 0;

    for (i = 0; i < jumlahMenu; i++)
    {
        strcpy(namaMenu[i], nama[i]);
        if (i < 10)
            jenisMenu[i] = 1;
        else if (i < 20)
            jenisMenu[i] = 2;
        else
            jenisMenu[i] = 3;
        hargaMenu[i] = harga[i];
        statusMenu[i] = 1;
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

// Tidak mencetak output; mengembalikan indeks akun atau -1 jika tidak ditemukan.
int cariUser(char nama[])
{
    int i;
    for (i = 0; i < jumlahUser; i++)
        if (strcmp(namaPengguna[i], nama) == 0)
            return i;
    return -1;
}

// Mencetak bintang sesuai nilai rating.
void bintang(int nilai)
{
    int penuh = nilai / 10;
    int i;
    if (nilai % 10 >= 8)
        penuh++;
    for (i = 0; i < penuh && i < 5; i++)
        putchar('*');
    if (nilai % 10 >= 5 && penuh < 5)
        putchar('+');
}

// Menerima rating 1.0 sampai 5.0 dan menampilkan pesan jika input salah.
int inputRating()
{
    char teks[40], sisa;
    float nilai;

    while (1)
    {
        readLine(teks, sizeof(teks));
        if (sscanf(teks, "%f %c", &nilai, &sisa) == 1 &&
            nilai >= 1.0f && nilai <= 5.0f)
            return (int)(nilai * 10 + 0.5f);

        printf("Rating tidak valid. Masukkan rating 1.0 sampai 5.0: ");
    }
}

// Mencetak rating restoran dan pilihan login, register, atau keluar.
int halamanUtama()
{
    int i, total = 0;
    float rata = 0;

    garis('=');
    printf("                 RESTORAN NUSANTARA\n");
    printf("               Sistem Pemesanan Makanan\n");
    garis('-');

    for (i = 0; i < jumlahRating; i++)
        total += rating[i];
    if (jumlahRating > 0)
    {
        rata = (float)total / jumlahRating / 10;
        printf("Rating restoran : %.1f/5 (", rata);
        bintang((int)(rata * 10 + 0.5));
        printf(") dari %d penilaian\n", jumlahRating);
    }
    else
    {
        printf("Rating restoran : Belum ada penilaian\n");
    }

    garis('-');
    printf("1. Login\n2. Register\n0. Keluar\n");
    garis('=');
    printf("Pilih menu: ");
    return inputAngka(0, 2);
}

// Mencetak hasil login, termasuk pesan jika akun atau password bermasalah.
int login()
{
    char nama[20], sandi[20];
    int indeks;

    garis('=');
    printf("|                              LOGIN                               |\n");
    garis('=');
    printf("Username (0 untuk kembali): ");
    readLine(nama, sizeof(nama));
    if (strcmp(nama, "0") == 0)
        return 0;

    indeks = cariUser(nama);
    if (indeks == -1)
    {
        printf("Username tidak ditemukan.\n");
        return 0;
    }
    if (statusBan[indeks])
    {
        printf("Akun sedang diblokir. Hubungi admin untuk unban.\n");
        return 0;
    }

    printf("Password: ");
    readLine(sandi, sizeof(sandi));
    if (strcmp(sandi, kataSandi[indeks]) == 0)
    {
        salahLogin[indeks] = 0;
        loginIndex = indeks;
        printf("Login berhasil. Selamat datang, %s!\n", namaPengguna[indeks]);
        return 1;
    }

    salahLogin[indeks]++;
    if (salahLogin[indeks] >= 3)
    {
        statusBan[indeks] = 1;
        printf("Password salah 3 kali. Akun otomatis diblokir.\n");
    }
    else
    {
        printf("Password salah. Percobaan %d dari 3.\n", salahLogin[indeks]);
    }
    return 0;
}

// Mencetak hasil pendaftaran; akun baru dibuat sebagai user biasa.
void registerUser()
{
    char nama[20], sandi[20];

    garis('=');
    printf("|                             REGISTER                             |\n");
    garis('=');
    if (jumlahUser >= MAX_USER)
    {
        printf("Data pengguna sudah penuh.\n");
        return;
    }

    printf("Username baru: ");
    readLine(nama, sizeof(nama));
    while (cariUser(nama) != -1)
    {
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

// Tidak mencetak output; mengembalikan indeks menu dari kategori dan nomor.
int indeksMenu(int jenis, int nomor)
{
    int i, hitung = 0;
    for (i = 0; i < jumlahMenu; i++)
    {
        if (jenisMenu[i] == jenis)
        {
            hitung++;
            if (hitung == nomor)
                return i;
        }
    }
    return -1;
}

// Mencetak tabel satu kategori berisi nama, harga, dan status menu.
void tampilMenuJenis(int jenis)
{
    int i, nomor = 0;

    printf("\n");
    tampilJenis(jenis);
    printf("\n");
    garis('-');
    printf("%-3s %-24s %-12s %-10s\n", "ID", "Nama", "Harga", "Status");
    garis('-');
    for (i = 0; i < jumlahMenu; i++)
    {
        if (jenisMenu[i] == jenis)
        {
            nomor++;
            printf("%-3d %-24s Rp%-9d ", nomor, namaMenu[i], hargaMenu[i]);
            if (statusMenu[i])
                printf("Tersedia\n");
            else
                printf("Habis\n");
        }
    }
}

// Mencetak daftar makanan, minuman, lalu cemilan.
void tampilSemuaMenu()
{
    garis('=');
    printf("|                           DAFTAR MENU                            |\n");
    garis('=');
    tampilMenuJenis(1);
    tampilMenuJenis(2);
    tampilMenuJenis(3);
    garis('=');
}

// Menampilkan pilihan jenis pesanan dan menyimpan jawaban pengguna.
void pilihJenisPesanan()
{
    garis('=');
    printf("|                         JENIS PESANAN                            |\n");
    garis('=');
    printf("1. Makan di tempat\n2. Dibawa pulang\n");
    garis('-');
    printf("Pilih jenis pesanan: ");
    jenisPesanan = inputAngka(1, 2);
}

// Menampilkan menu dan hasil pilihan, termasuk jika menu habis atau keranjang penuh.
void tambahKeranjang(int jenis)
{
    int nomor, jumlah, indeks, i;

    tampilMenuJenis(jenis);
    printf("\nMasukkan ID ");
    tampilJenis(jenis);
    printf(" (0 = lanjut): ");

    while (1)
    {
        nomor = inputAngka(0, 10);
        if (nomor == 0)
            return;
        indeks = indeksMenu(jenis, nomor);
        if (indeks == -1)
        {
            printf("ID menu tidak ditemukan. Pilih 1-10 atau 0: ");
            continue;
        }
        if (!statusMenu[indeks])
        {
            printf("Menu tersebut sedang habis. Pilih menu lain: ");
            continue;
        }

        printf("Jumlah %s: ", namaMenu[indeks]);
        jumlah = inputAngka(1, 99);
        for (i = 0; i < jumlahCart; i++)
            if (cartMenu[i] == indeks)
                break;

        if (i < jumlahCart)
        {
            cartJumlah[i] += jumlah;
        }
        else
        {
            if (jumlahCart >= MAX_KERANJANG)
            {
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

// Menampilkan bagian pemilihan untuk makanan, minuman, dan cemilan.
void pilihMenu()
{
    garis('=');
    printf("|                       PEMILIHAN MENU                            |\n");
    garis('=');
    tambahKeranjang(1);
    tambahKeranjang(2);
    tambahKeranjang(3);
}

// Tidak mencetak output; mengembalikan total harga semua item di keranjang.
int hitungSubtotal()
{
    int i, subtotal = 0;
    for (i = 0; i < jumlahCart; i++)
        subtotal += hargaMenu[cartMenu[i]] * cartJumlah[i];
    return subtotal;
}

// Mencetak keranjang dengan jumlah, harga satuan, dan total tiap menu.
void tampilKeranjang()
{
    int i;

    garis('-');
    printf("%-4s %-28s %-8s %-14s %-14s\n", "No", "Menu", "Jumlah", "Harga", "Total");
    garis('-');
    for (i = 0; i < jumlahCart; i++)
    {
        printf("%-4d %-28s %-8d Rp%-12d Rp%-12d\n",
               i + 1, namaMenu[cartMenu[i]], cartJumlah[i],
               hargaMenu[cartMenu[i]], hargaMenu[cartMenu[i]] * cartJumlah[i]);
    }
    garis('-');
}

// Menampilkan keranjang dan pesan setelah jumlah pesanan diubah.
void batalkanMenu()
{
    int nomor, jumlah, i;
    if (jumlahCart == 0)
    {
        printf("Keranjang kosong.\n");
        return;
    }

    tampilKeranjang();
    printf("Nomor menu yang dibatalkan (0 = kembali): ");
    nomor = inputAngka(0, jumlahCart);
    if (nomor == 0)
        return;
    printf("Jumlah yang dibatalkan: ");
    jumlah = inputAngka(1, cartJumlah[nomor - 1]);
    cartJumlah[nomor - 1] -= jumlah;

    if (cartJumlah[nomor - 1] == 0)
    {
        for (i = nomor - 1; i < jumlahCart - 1; i++)
        {
            cartMenu[i] = cartMenu[i + 1];
            cartJumlah[i] = cartJumlah[i + 1];
        }
        jumlahCart--;
    }
    printf("Pesanan berhasil diperbarui.\n");
}

// Mencetak kode diskon, persentase, batas, jumlah pemakaian, dan status.
void tampilDiskon()
{
    int i;
    garis('-');
    printf("%-4s %-14s %-8s %-8s %-10s %s\n",
           "No", "Kode", "Diskon", "Batas", "Terpakai", "Status");
    garis('-');
    for (i = 0; i < jumlahDiskon; i++)
    {
        printf("%-4d %-14s %d%%       %-8d %-10d ",
               i + 1, kodeDiskon[i], persenDiskon[i],
               batasDiskon[i], terpakaiDiskon[i]);
        if (!aktifDiskon[i])
            printf("Nonaktif\n");
        else if (terpakaiDiskon[i] >= batasDiskon[i])
            printf("Batas habis\n");
        else
            printf("Aktif\n");
    }
    garis('-');
}

// Meminta kode diskon dan menampilkan alasan jika kode tidak bisa dipakai.
void pilihDiskon()
{
    char masukan[20];
    int i, ditemukan;

    persenDipilih = 0;
    strcpy(kodeDipilih, "");
    printf("\nKODE DISKON\n");
    tampilDiskon();
    printf("Ketik 0 jika tidak memakai diskon.\n");

    while (1)
    {
        printf("Kode diskon: ");
        readLine(masukan, sizeof(masukan));
        if (strcmp(masukan, "0") == 0)
            return;

        ditemukan = 0;
        for (i = 0; i < jumlahDiskon; i++)
        {
            if (strcmp(masukan, kodeDiskon[i]) == 0)
            {
                ditemukan = 1;
                if (!aktifDiskon[i])
                    printf("Kode diskon sedang nonaktif.\n");
                else if (terpakaiDiskon[i] >= batasDiskon[i])
                    printf("Batas pemakaian kode diskon sudah habis.\n");
                else
                {
                    persenDipilih = persenDiskon[i];
                    strcpy(kodeDipilih, kodeDiskon[i]);
                    printf("Diskon %d%% berhasil dipilih.\n", persenDipilih);
                    return;
                }
                break;
            }
        }
        if (!ditemukan)
            printf("Kode diskon tidak ditemukan.\n");
    }
}

// Mencetak rincian pesanan dan pilihan lanjut, ubah, atau batalkan.
int konfirmasi()
{
    int pilihan, subtotal, potongan, total;
    while (1)
    {
        subtotal = hitungSubtotal();
        // Nilai diskon yang ditampilkan dihitung dari subtotal.
        potongan = subtotal * persenDipilih / 100;
        total = subtotal - potongan;

        garis('=');
        printf("|                       KONFIRMASI PESANAN                       |\n");
        garis('=');
        printf("Jenis pesanan : ");
        tampilPesanan(jenisPesanan);
        printf("\nKode diskon   : ");
        if (persenDipilih)
        {
            printf("%s", kodeDipilih);
            printf(" (%d%%)", persenDipilih);
        }
        else
            printf("Tidak ada");
        printf("\n");
        tampilKeranjang();
        printf("Subtotal : ");
        tampilHarga(subtotal);
        printf("\n");
        printf("Diskon   : ");
        tampilHarga(potongan);
        printf("\n");
        printf("Total    : ");
        tampilHarga(total);
        printf("\n");
        garis('-');
        printf("[1] Lanjut pembayaran\n");
        printf("[2] Batalkan sebagian menu\n");
        printf("[3] Tambah menu\n");
        printf("[0] Batalkan semua\nPilih: ");
        pilihan = inputAngka(0, 3);

        if (pilihan == 1)
            return 1;
        if (pilihan == 2)
            batalkanMenu();
        else if (pilihan == 3)
            pilihMenu();
        else
            return 0;
        if (jumlahCart == 0)
            return 0;
    }
}

// Mencetak struk dan kembalian jika metode pembayarannya tunai.
void tampilStruk(int subtotal, int potongan, int total, int metode, int bayar, int kembali)
{
    int i;

    garis('=');
    printf("|                         STRUK PEMBAYARAN                       |\n");
    garis('=');
    printf("Pelanggan : %s\n", namaPengguna[loginIndex]);
    printf("Jenis     : ");
    tampilPesanan(jenisPesanan);
    printf("\nMetode    : ");
    tampilMetode(metode);
    printf("\n");
    if (metode == 2)
        printf("DANA      : 082142816496\n");
    garis('-');

    for (i = 0; i < jumlahCart; i++)
    {
        printf("%-25s %2dx Rp%-9d = Rp%d\n",
               namaMenu[cartMenu[i]], cartJumlah[i], hargaMenu[cartMenu[i]],
               hargaMenu[cartMenu[i]] * cartJumlah[i]);
    }
    garis('-');
    printf("Subtotal : ");
    tampilHarga(subtotal);
    printf("\n");
    printf("Diskon   : ");
    tampilHarga(potongan);
    if (persenDipilih)
        printf(" (%s %d%%)", kodeDipilih, persenDipilih);
    printf("\nTOTAL    : ");
    tampilHarga(total);
    printf("\n");
    if (metode == 1)
    {
        printf("Dibayar  : ");
        tampilHarga(bayar);
        printf("\n");
        printf("Kembali  : ");
        tampilHarga(kembali);
        printf("\n");
    }
    garis('=');
    printf("|             TERIMA KASIH TELAH MEMESAN!                       |\n");
    garis('=');
}

// Menampilkan instruksi pembayaran lalu mencetak struk transaksi.
void pembayaran()
{
    int metode, i, subtotal = hitungSubtotal();
    int potongan = subtotal * persenDipilih / 100;
    int total = subtotal - potongan, bayar = 0, kembali = 0;

    garis('=');
    printf("|                         PEMBAYARAN                            |\n");
    garis('=');
    printf("Total pembayaran: ");
    tampilHarga(total);
    printf("\n\n");
    printf("[1] Tunai\n[2] Transfer DANA\n");
    garis('-');
    printf("Pilih metode pembayaran: ");
    metode = inputAngka(1, 2);

    if (metode == 1)
    {
        printf("Uang dibayarkan: Rp");
        while ((bayar = inputHarga()) < total)
            printf("Uang kurang. Masukkan minimal Rp");
        kembali = bayar - total;
    }
    else
    {
        garis('=');
        printf("|                       TRANSFER DANA                           |\n");
        garis('=');
        printf("Penerima : RESTORAN NUSANTARA\n");
        printf("DANA     : 082142816496\n");
        printf("Silakan transfer sesuai total pembayaran.\n");
        garis('=');
    }

    if (jumlahTransaksi < MAX_TRANSAKSI)
    {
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

    if (persenDipilih)
    {
        for (i = 0; i < jumlahDiskon; i++)
            if (strcmp(kodeDipilih, kodeDiskon[i]) == 0)
            {
                terpakaiDiskon[i]++;
                break;
            }
    }
    tampilStruk(subtotal, potongan, total, metode, bayar, kembali);
}

// Meminta rating setelah struk dan menampilkan nilai yang diberikan.
void beriRating()
{
    if (jumlahRating >= 100)
        return;
    printf("\nBeri rating restoran (1.0-5.0): ");
    rating[jumlahRating] = inputRating();
    printf("Rating kamu: %.1f/5 (", (float)rating[jumlahRating] / 10);
    bintang(rating[jumlahRating]);
    printf(")\nTerima kasih atas ratingnya.\n");
    jumlahRating++;
}

// Mencetak menu pelanggan dan membuka pilihan lihat menu atau pesan.
void halamanUser()
{
    int pilihan;
    while (1)
    {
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
        if (pilihan == 0)
            return;
        if (pilihan == 2)
        {
            tampilSemuaMenu();
            continue;
        }

        pilihJenisPesanan();
        pilihMenu();
        if (jumlahCart == 0)
        {
            printf("Tidak ada menu yang dipilih.\n");
            continue;
        }
        pilihDiskon();
        if (!konfirmasi())
        {
            printf("Pesanan dibatalkan.\n");
            continue;
        }
        pembayaran();
        beriRating();
        printf("\n[1] Pesan lagi\n[2] Kembali ke menu pengguna\nPilih: ");
        if (inputAngka(1, 2) == 2)
            return;
    }
}

// Menampilkan detail menu, meminta perubahan, lalu memberi hasilnya.
void ubahMenu()
{
    int jenis, nomor, indeks, pilihan, jenisBaru;
    char namaBaru[40];

    tampilSemuaMenu();
    printf("\nJenis menu: 1. Makanan  2. Minuman  3. Cemilan\nPilih jenis: ");
    jenis = inputAngka(1, 3);
    printf("ID menu (1-10): ");
    nomor = inputAngka(1, 10);
    indeks = indeksMenu(jenis, nomor);
    if (indeks == -1)
    {
        printf("Menu tidak ditemukan.\n");
        return;
    }

    garis('-');
    printf("Menu   : %s\n", namaMenu[indeks]);
    printf("Harga  : ");
    tampilHarga(hargaMenu[indeks]);
    printf("\n");
    printf("Jenis  : ");
    tampilJenis(jenisMenu[indeks]);
    printf("\n");
    printf("Status : ");
    if (statusMenu[indeks])
        printf("Tersedia\n");
    else
        printf("Habis\n");
    garis('-');
    printf("[1] Ubah nama\n[2] Ubah harga\n[3] Ubah jenis\n");
    printf("[4] Ubah status\n[0] Batal\nPilih: ");
    pilihan = inputAngka(0, 4);

    if (pilihan == 1)
    {
        printf("Nama baru: ");
        readLine(namaBaru, sizeof(namaBaru));
        strcpy(namaMenu[indeks], namaBaru);
    }
    else if (pilihan == 2)
    {
        printf("Harga baru: Rp");
        hargaMenu[indeks] = inputHarga();
    }
    else if (pilihan == 3)
    {
        printf("1. Makanan\n2. Minuman\n3. Cemilan\nPilih jenis baru: ");
        jenisBaru = inputAngka(1, 3);
        jenisMenu[indeks] = jenisBaru;
    }
    else if (pilihan == 4)
    {
        statusMenu[indeks] = !statusMenu[indeks];
    }
    else
    {
        return;
    }
    printf("Menu berhasil diperbarui.\n");
}

// Menampilkan daftar user yang bisa diblokir dan hasil pilihan admin.
void banUser()
{
    int i, nomor = 0, pilihan;
    garis('=');
    printf("|                            BAN USER                              |\n");
    garis('=');
    for (i = 0; i < jumlahUser; i++)
    {
        if (!statusAdmin[i] && !statusBan[i])
        {
            nomor++;
            printf("[%d] %s\n", nomor, namaPengguna[i]);
        }
    }

    if (nomor == 0)
    {
        printf("Tidak ada user yang dapat di-ban.\n");
        return;
    }
    printf("Pilih user (0 = kembali): ");
    pilihan = inputAngka(0, nomor);
    if (pilihan == 0)
        return;

    nomor = 0;
    for (i = 0; i < jumlahUser; i++)
    {
        if (!statusAdmin[i] && !statusBan[i])
        {
            nomor++;
            if (nomor == pilihan)
            {
                statusBan[i] = 1;
                printf("User %s berhasil di-ban.\n", namaPengguna[i]);
                return;
            }
        }
    }
}

// Menampilkan akun terblokir dan hasil unban, termasuk reset hitungan login.
void unbanUser()
{
    int i, nomor = 0, pilihan;
    garis('=');
    printf("|                           UNBAN USER                             |\n");
    garis('=');
    for (i = 0; i < jumlahUser; i++)
    {
        if (statusBan[i])
        {
            nomor++;
            printf("[%d] %s\n", nomor, namaPengguna[i]);
        }
    }

    if (nomor == 0)
    {
        printf("Tidak ada user yang sedang di-ban.\n");
        return;
    }
    printf("Pilih user (0 = kembali): ");
    pilihan = inputAngka(0, nomor);
    if (pilihan == 0)
        return;

    nomor = 0;
    for (i = 0; i < jumlahUser; i++)
    {
        if (statusBan[i])
        {
            nomor++;
            if (nomor == pilihan)
            {
                statusBan[i] = 0;
                salahLogin[i] = 0;
                printf("User %s berhasil di-unban.\n", namaPengguna[i]);
                return;
            }
        }
    }
}

// Menampilkan daftar diskon, pilihan aksi, dan hasil perubahannya.
void kelolaDiskon()
{
    int pilihan, i, nomor, persen, batas, aktif;
    char kode[20];

    garis('=');
    printf("|                       KELOLA KODE DISKON                       |\n");
    garis('=');
    tampilDiskon();
    printf("[1] Tambah kode\n[2] Ubah kode\n[3] Aktifkan/nonaktifkan\n[0] Kembali\nPilih: ");
    pilihan = inputAngka(0, 3);
    if (pilihan == 0)
        return;

    if (pilihan == 1)
    {
        if (jumlahDiskon >= MAX_DISKON)
        {
            printf("Jumlah kode diskon sudah penuh.\n");
            return;
        }
        printf("Kode baru: ");
        readLine(kode, sizeof(kode));
        for (i = 0; i < jumlahDiskon; i++)
            if (strcmp(kode, kodeDiskon[i]) == 0)
            {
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
    }
    else if (pilihan == 2)
    {
        if (jumlahDiskon == 0)
            return;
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
    }
    else
    {
        if (jumlahDiskon == 0)
            return;
        printf("Nomor kode: ");
        nomor = inputAngka(1, jumlahDiskon) - 1;
        aktifDiskon[nomor] = !aktifDiskon[nomor];
        printf("Status %s: ", kodeDiskon[nomor]);
        if (aktifDiskon[nomor])
            printf("Aktif\n");
        else
            printf("Nonaktif\n");
    }
}

// Mencetak ringkasan pendapatan dan jumlah item yang terjual.
void laporanTransaksi()
{
    int i, j, k, kotor = 0, diskonNilai = 0, bersih = 0, itemTerjual = 0;

    garis('=');
    printf("|                       LAPORAN TRANSAKSI                        |\n");
    garis('=');
    for (i = 0; i < jumlahTransaksi; i++)
    {
        kotor += transaksiSubtotal[i];
        diskonNilai += transaksiDiskon[i];
        bersih += transaksiTotal[i];
        for (j = 0; j < jumlahMenu; j++)
            itemTerjual += transaksiJumlahItem[i][j];
    }

    printf("Jumlah transaksi  : %d\n", jumlahTransaksi);
    printf("Total item terjual: %d\n", itemTerjual);
    printf("Pendapatan kotor  : ");
    tampilHarga(kotor);
    printf("\n");
    printf("Total diskon      : ");
    tampilHarga(diskonNilai);
    printf("\n");
    printf("Pendapatan bersih : ");
    tampilHarga(bersih);
    printf("\n");
    garis('-');
    printf("JUMLAH TERJUAL PER ITEM\n");
    garis('-');

    for (j = 1; j <= 3; j++)
    {
        int nomor = 0;
        for (i = 0; i < jumlahMenu; i++)
        {
            int terjual = 0;
            if (jenisMenu[i] != j)
                continue;
            for (k = 0; k < jumlahTransaksi; k++)
                terjual += transaksiJumlahItem[k][i];
            printf("%-4d %-30s ", ++nomor, namaMenu[i]);
            tampilJenis(j);
            printf(" %-10d\n", terjual);
        }
        if (j < 3)
            garis('-');
    }

    garis('-');
    printf("DETAIL TRANSAKSI\n");
    garis('-');
    printf("%-4s %-15s %-20s %-15s %-15s\n",
           "No", "Pelanggan", "Jenis", "Kotor", "Bersih");
    garis('-');
    for (i = 0; i < jumlahTransaksi; i++)
    {
        printf("%-4d %-15s ", i + 1, transaksiPengguna[i]);
        tampilPesanan(transaksiJenis[i]);
        printf(" Rp%-12d Rp%-12d\n",
               transaksiSubtotal[i], transaksiTotal[i]);
    }
    garis('=');
}

// Mencetak pilihan admin dan menjalankan fitur yang dipilih.
void halamanAdmin()
{
    int pilihan;
    while (1)
    {
        garis('=');
        printf("|                 ADMINISTRATOR RESTORAN NUSANTARA              |\n");
        garis('=');
        printf("[1] Kelola menu\n[2] Ban user\n[3] Unban user\n");
        printf("[4] Kelola kode diskon\n[5] Laporan transaksi\n");
        printf("[6] Lihat semua menu\n[0] Logout\n");
        garis('=');
        printf("Pilih: ");
        pilihan = inputAngka(0, 6);
        if (pilihan == 0)
            return;
        if (pilihan == 1)
            ubahMenu();
        else if (pilihan == 2)
            banUser();
        else if (pilihan == 3)
            unbanUser();
        else if (pilihan == 4)
            kelolaDiskon();
        else if (pilihan == 5)
            laporanTransaksi();
        else
            tampilSemuaMenu();
    }
}

// Memulai program, menampilkan menu utama, lalu mencetak pesan saat keluar.
int main()
{
    int pilihan;
    dataAwal();

    while (1)
    {
        pilihan = halamanUtama();
        if (pilihan == 0)
            break;
        if (pilihan == 1)
        {
            if (login())
            {
                if (statusAdmin[loginIndex])
                    halamanAdmin();
                else
                    halamanUser();
                loginIndex = -1;
            }
        }
        else
        {
            registerUser();
        }
    }

    garis('=');
    printf("|                 TERIMA KASIH TELAH BERKUNJUNG                  |\n");
    garis('=');
    return 0;
}