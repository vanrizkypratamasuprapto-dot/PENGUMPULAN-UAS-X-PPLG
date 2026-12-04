#include <stdio.h>

char judul[100][100] = {
    "Laskar Pelangi",
    "Bumi",
    "Bulan",
    "Negeri 5 Menara",
    "Dilan 1990",
    "Laut Bercerita",
    "Ronggeng Dukuh Paruk",
    "Sang Pemimpi",
    "Hujan",
    "Pulang"
};

char penulis[100][100] = {
    "Andrea Hirata",
    "Tere Liye",
    "Tere Liye",
    "Ahmad Fuadi",
    "Pidi Baiq",
    "Leila S Chudori",
    "Ahmad Tohari",
    "Andrea Hirata",
    "Tere Liye",
    "Tere Liye"
};

int status[100] = {0};
int pemesan[100];

int jumlahBuku = 10;

char namaAnggota[50][50] = {"member"};
char sandiAnggota[50][50] = {"123"};
int jumlahAnggota = 1;


int sama(char a[], char b[]) {
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0') {
        if (a[i] != b[i]) {
            return 0;
        }
        i++;
    }

    if (a[i] == '\0' && b[i] == '\0') {
        return 1;
    }

    return 0;
}


int loginAnggota() {
    char user[50], sandi[50];
    int i;

    while (1) {
        printf("\n===== LOGIN MEMBER =====\n");
        printf("Username: ");
        scanf("%49s", user);

        printf("Password: ");
        scanf("%49s", sandi);

        for (i = 0; i < jumlahAnggota; i++) {
            if (sama(user, namaAnggota[i]) &&
                sama(sandi, sandiAnggota[i])) {
                printf("Login berhasil!\n");
                return i;
            }
        }

        printf("Login gagal! Silakan coba lagi.\n");
    }
}


void loginPetugas(char userBenar[], char sandiBenar[]) {
    char user[50], sandi[50];

    while (1) {
        printf("\n===== LOGIN PETUGAS =====\n");
        printf("Username: ");
        scanf("%49s", user);

        printf("Password: ");
        scanf("%49s", sandi);

        if (sama(user, userBenar) &&
            sama(sandi, sandiBenar)) {
            printf("Login berhasil!\n");
            break;
        } else {
            printf("Login gagal! Silakan coba lagi.\n");
        }
    }
}


void tampilkanBuku() {
    int i;

    printf("\n===== DAFTAR BUKU =====\n");

    if (jumlahBuku == 0) {
        printf("Belum ada buku.\n");
    } else {
        for (i = 0; i < jumlahBuku; i++) {
            printf("\nNomor: %d\n", i + 1);
            printf("Judul: %s\n", judul[i]);
            printf("Penulis: %s\n", penulis[i]);

            if (status[i] == 0) {
                printf("Status: Tersedia\n");
            } else if (status[i] == 1) {
                printf("Status: Dipesan\n");
            } else {
                printf("Status: Dipinjam\n");
            }
        }
    }
}


void cariBuku() {
    char cari[100];
    int i, ditemukan = 0;

    printf("\nMasukkan judul buku: ");
    scanf(" %99[^\n]", cari);

    for (i = 0; i < jumlahBuku; i++) {
        if (sama(cari, judul[i])) {
            printf("\nBuku ditemukan!\n");
            printf("Judul: %s\n", judul[i]);
            printf("Penulis: %s\n", penulis[i]);

            if (status[i] == 0) {
                printf("Status: Tersedia\n");
            } else if (status[i] == 1) {
                printf("Status: Dipesan\n");
            } else {
                printf("Status: Dipinjam\n");
            }

            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("Buku tidak ditemukan.\n");
    }
}


void menuPengunjung() {
    int login;

    printf("\n===== MENU PENGUNJUNG =====\n");
    printf("1. Pencarian Buku\n");

    cariBuku();

    printf("\nApakah ingin login sebagai member?\n");
    printf("1. Ya\n");
    printf("0. Tidak\n");
    printf("Pilihan: ");
    scanf("%d", &login);

    if (login == 1) {
        int anggota = loginAnggota();

        int pilihan;

        do {
            printf("\n===== MENU MEMBER =====\n");
            printf("1. Cari Buku\n");
            printf("2. Pesan Buku\n");
            printf("3. Riwayat Peminjaman\n");
            printf("0. Logout\n");
            printf("Pilihan: ");
            scanf("%d", &pilihan);

            if (pilihan == 1) {
                cariBuku();
            } else if (pilihan == 2) {
                int nomor;

                tampilkanBuku();

                printf("\nNomor buku yang ingin dipesan: ");
                scanf("%d", &nomor);

                if (nomor < 1 || nomor > jumlahBuku) {
                    printf("Nomor buku tidak ditemukan!\n");
                } else if (status[nomor - 1] != 0) {
                    printf("Buku tidak tersedia untuk dipesan!\n");
                } else {
                    status[nomor - 1] = 1;
                    pemesan[nomor - 1] = anggota;

                    printf("Buku berhasil dipesan!\n");
                }

            } else if (pilihan == 3) {
                int i, ditemukan = 0;

                printf("\n===== RIWAYAT PEMINJAMAN =====\n");

                for (i = 0; i < jumlahBuku; i++) {
                    if (pemesan[i] == anggota) {
                        printf("\nJudul: %s\n", judul[i]);

                        if (status[i] == 2) {
                            printf("Status: Sedang dipinjam\n");
                        } else if (status[i] == 0) {
                            printf("Status: Sudah dikembalikan\n");
                        } else {
                            printf("Status: Menunggu peminjaman\n");
                        }

                        ditemukan = 1;
                    }
                }

                if (ditemukan == 0) {
                    printf("Belum ada riwayat peminjaman.\n");
                }

            } else if (pilihan == 0) {
                printf("Berhasil logout.\n");
            } else {
                printf("Pilihan tidak tersedia!\n");
            }

        } while (pilihan != 0);
    }
}


void menuMember() {
    int anggota = loginAnggota();
    int pilihan;

    do {
        printf("\n===== MENU MEMBER =====\n");
        printf("1. Cari Buku\n");
        printf("2. Pesan Buku\n");
        printf("3. Riwayat Peminjaman\n");
        printf("0. Logout\n");
        printf("Pilihan: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            cariBuku();

        } else if (pilihan == 2) {
            int nomor;

            tampilkanBuku();

            printf("\nNomor buku yang ingin dipesan: ");
            scanf("%d", &nomor);

            if (nomor < 1 || nomor > jumlahBuku) {
                printf("Nomor buku tidak ditemukan!\n");
            } else if (status[nomor - 1] != 0) {
                printf("Buku tidak tersedia untuk dipesan!\n");
            } else {
                status[nomor - 1] = 1;
                pemesan[nomor - 1] = anggota;

                printf("Buku berhasil dipesan!\n");
            }

        } else if (pilihan == 3) {
            int i, ditemukan = 0;

            printf("\n===== RIWAYAT PEMINJAMAN =====\n");

            for (i = 0; i < jumlahBuku; i++) {
                if (pemesan[i] == anggota) {
                    printf("\nJudul: %s\n", judul[i]);

                    if (status[i] == 2) {
                        printf("Status: Sedang dipinjam\n");
                    } else if (status[i] == 0) {
                        printf("Status: Sudah dikembalikan\n");
                    } else {
                        printf("Status: Menunggu peminjaman\n");
                    }

                    ditemukan = 1;
                }
            }

            if (ditemukan == 0) {
                printf("Belum ada riwayat peminjaman.\n");
            }

        } else if (pilihan == 0) {
            printf("Berhasil logout.\n");

        } else {
            printf("Pilihan tidak tersedia!\n");
        }

    } while (pilihan != 0);
}


void menuAdmin() {
    int pilihan, nomor, i, j;

    loginPetugas("admin", "123");

    do {
        printf("\n===== MENU ADMIN =====\n");
        printf("1. Tambah Buku\n");
        printf("2. Ubah Buku\n");
        printf("3. Hapus Buku\n");
        printf("0. Logout\n");
        printf("Pilihan: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            if (jumlahBuku >= 100) {
                printf("Kapasitas buku penuh!\n");
            } else {
                printf("Judul buku: ");
                scanf(" %99[^\n]", judul[jumlahBuku]);

                printf("Nama penulis: ");
                scanf(" %99[^\n]", penulis[jumlahBuku]);

                status[jumlahBuku] = 0;
                pemesan[jumlahBuku] = -1;
                jumlahBuku++;

                printf("Buku berhasil ditambahkan!\n");
            }

        } else if (pilihan == 2) {
            tampilkanBuku();

            printf("\nNomor buku yang ingin diubah: ");
            scanf("%d", &nomor);

            if (nomor < 1 || nomor > jumlahBuku) {
                printf("Nomor buku tidak ditemukan!\n");
            } else {
                printf("Judul baru: ");
                scanf(" %99[^\n]", judul[nomor - 1]);

                printf("Penulis baru: ");
                scanf(" %99[^\n]", penulis[nomor - 1]);

                printf("Data buku berhasil diubah!\n");
            }

        } else if (pilihan == 3) {
            tampilkanBuku();

            printf("\nNomor buku yang ingin dihapus: ");
            scanf("%d", &nomor);

            if (nomor < 1 || nomor > jumlahBuku) {
                printf("Nomor buku tidak ditemukan!\n");
            } else if (status[nomor - 1] != 0) {
                printf("Buku yang dipesan atau dipinjam tidak bisa dihapus!\n");
            } else {
                for (i = nomor - 1; i < jumlahBuku - 1; i++) {
                    for (j = 0; j < 100; j++) {
                        judul[i][j] = judul[i + 1][j];
                        penulis[i][j] = penulis[i + 1][j];
                    }

                    status[i] = status[i + 1];
                    pemesan[i] = pemesan[i + 1];
                }

                jumlahBuku--;
                printf("Buku berhasil dihapus!\n");
            }

        } else if (pilihan == 0) {
            printf("Admin berhasil logout.\n");

        } else {
            printf("Pilihan tidak tersedia!\n");
        }

    } while (pilihan != 0);
}


void menuPustakawan() {
    int pilihan, nomor, i;

    loginPetugas("pustakawan", "123");

    do {
        printf("\n===== MENU PUSTAKAWAN =====\n");
        printf("1. Peminjaman Buku\n");
        printf("2. Pengembalian Buku\n");
        printf("3. Pelaporan\n");
        printf("4. Pendaftaran Anggota\n");
        printf("0. Logout\n");
        printf("Pilihan: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            tampilkanBuku();

            printf("\nNomor buku yang akan dipinjam: ");
            scanf("%d", &nomor);

            if (nomor < 1 || nomor > jumlahBuku) {
                printf("Nomor buku tidak ditemukan!\n");
            } else if (status[nomor - 1] == 1) {
                status[nomor - 1] = 2;
                printf("Peminjaman berhasil diproses!\n");
            } else {
                printf("Buku belum dipesan atau sudah dipinjam!\n");
            }

        } else if (pilihan == 2) {
            tampilkanBuku();

            printf("\nNomor buku yang dikembalikan: ");
            scanf("%d", &nomor);

            if (nomor < 1 || nomor > jumlahBuku) {
                printf("Nomor buku tidak ditemukan!\n");
            } else if (status[nomor - 1] == 2) {
                status[nomor - 1] = 0;
                printf("Buku berhasil dikembalikan!\n");
            } else {
                printf("Buku belum dalam status dipinjam!\n");
            }

        } else if (pilihan == 3) {
            printf("\n===== LAPORAN PERPUSTAKAAN =====\n");

            int tersedia = 0, dipesan = 0, dipinjam = 0;

            for (i = 0; i < jumlahBuku; i++) {
                if (status[i] == 0) {
                    tersedia++;
                } else if (status[i] == 1) {
                    dipesan++;
                } else {
                    dipinjam++;
                }
            }

            printf("Jumlah seluruh buku: %d\n", jumlahBuku);
            printf("Buku tersedia: %d\n", tersedia);
            printf("Buku dipesan: %d\n", dipesan);
            printf("Buku dipinjam: %d\n", dipinjam);
            printf("Jumlah anggota: %d\n", jumlahAnggota);

        } else if (pilihan == 4) {
            if (jumlahAnggota >= 50) {
                printf("Kapasitas anggota penuh!\n");
            } else {
                int ada = 0;

                printf("\n===== PENDAFTARAN ANGGOTA =====\n");
                printf("Username baru: ");
                scanf("%49s", namaAnggota[jumlahAnggota]);

                for (i = 0; i < jumlahAnggota; i++) {
                    if (sama(namaAnggota[i], namaAnggota[jumlahAnggota])) {
                        ada = 1;
                    }
                }

                if (ada == 1) {
                    printf("Username sudah digunakan!\n");
                } else {
                    printf("Password baru: ");
                    scanf("%49s", sandiAnggota[jumlahAnggota]);

                    jumlahAnggota++;
                    printf("Anggota berhasil didaftarkan!\n");
                }
            }

        } else if (pilihan == 0) {
            printf("Pustakawan berhasil logout.\n");

        } else {
            printf("Pilihan tidak tersedia!\n");
        }

    } while (pilihan != 0);
}


int main() {
    int pilihan, i;

    for (i = 0; i < 100; i++) {
        pemesan[i] = -1;
    }

    do {
        printf("\n====================================\n");
        printf("       APLIKASI PERPUSTAKAAN MINI\n");
        printf("====================================\n");
        printf("1. Pengunjung\n");
        printf("2. Member\n");
        printf("3. Admin\n");
        printf("4. Pustakawan\n");
        printf("5. Keluar\n");
        printf("====================================\n");
        printf("Pilih peran: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            menuPengunjung();

        } else if (pilihan == 2) {
            menuMember();

        } else if (pilihan == 3) {
            menuAdmin();

        } else if (pilihan == 4) {
            menuPustakawan();

        } else if (pilihan == 5) {
            printf("\nTerima kasih telah menggunakan aplikasi!\n");

        } else {
            printf("Pilihan tidak tersedia!\n");
        }

    } while (pilihan != 5);

    return 0;
}