# 📚 Sistem Informasi Perpustakaan Mini

**Project Pemrograman C – SMK Negeri 21 Jakarta**

---

## 👤 Identitas Pembuat

- **Nama:** Vanrizky Pratama Suprapto
- **Absen:** 34
- **Kelas:** X PPLG (Pengembangan Perangkat Lunak dan Gim)
- **Sekolah:** SMK Negeri 21 Jakarta Pusat

---

## 📖 Deskripsi Aplikasi

Sistem Informasi Perpustakaan Mini merupakan program berbasis bahasa pemrograman C yang dirancang untuk membantu pengelolaan buku dan aktivitas perpustakaan.

Program ini memiliki empat jenis akun, yaitu Pengunjung, Member, Admin, dan Pustakawan. Setiap akun memiliki hak akses dan menu yang berbeda sesuai fungsinya.

Sistem menggunakan array sebagai tempat penyimpanan data buku dan menerapkan konsep dasar pemrograman C seperti fungsi, percabangan, perulangan, serta validasi input.

---

## 🧩 Fitur Utama Aplikasi

### 1. Pengunjung
- Melihat dan mencari buku.
- Melihat hasil pencarian.
- Login untuk mengakses fitur Member.

### 2. Member
- Login menggunakan akun Member.
- Mencari buku.
- Memesan buku.
- Melihat riwayat pemesanan.
- Logout.

### 3. Admin
- Login menggunakan akun Admin.
- Menambahkan data buku.
- Mengubah data buku.
- Menghapus data buku.
- Logout.

### 4. Pustakawan
- Login menggunakan akun Pustakawan.
- Memproses peminjaman buku.
- Memproses pengembalian buku.
- Melihat laporan.
- Mendaftarkan Member.
- Logout.

---

## 🔄 Flowchart Alur Program

Alur program dimulai dari menu utama, kemudian pengguna memilih jenis akun.

Sistem mengarahkan pengguna ke menu sesuai peran yang dipilih. Untuk akun Member, Admin, dan Pustakawan, sistem melakukan proses login terlebih dahulu.

Setelah berhasil login, pengguna dapat menjalankan fitur sesuai hak aksesnya. Program kembali ke menu utama hingga pengguna memilih keluar.

---

## 💻 Cara Kerja Setiap Fitur dalam Kodingan C

### 1. Menu Pengunjung (`menuPengunjung()`)

**Fungsi:** Memberikan akses pencarian buku tanpa login.

**Cara Kerja:**
- Sistem menampilkan menu Pengunjung.
- Pengguna dapat mencari buku.
- Sistem menampilkan hasil pencarian.
- Pengguna dapat memilih login untuk mengakses fitur Member.

### 2. Menu Member (`menuMember()`)

**Fungsi:** Memberikan akses kepada pengguna yang memiliki akun Member.

**Cara Kerja:**
- Member melakukan login.
- Sistem memeriksa username dan password.
- Member dapat mencari dan memesan buku.
- Member dapat melihat riwayat pemesanan.
- Member dapat keluar dari sesi.

### 3. Menu Admin (`menuAdmin()`)

**Fungsi:** Mengelola data buku perpustakaan.

**Cara Kerja:**
- Admin melakukan login.
- Sistem menampilkan menu pengelolaan buku.
- Admin dapat menambahkan buku.
- Admin dapat mengubah data buku.
- Admin dapat menghapus data buku.
- Sistem memperbarui data pada array.

### 4. Menu Pustakawan (`menuPustakawan()`)

**Fungsi:** Mengelola aktivitas peminjaman dan pengembalian buku.

**Cara Kerja:**
- Pustakawan melakukan login.
- Sistem menampilkan menu Pustakawan.
- Pustakawan memproses peminjaman buku.
- Pustakawan memproses pengembalian buku.
- Pustakawan dapat melihat laporan.
- Pustakawan dapat mendaftarkan Member.

### 5. Login

**Fungsi:** Memeriksa identitas pengguna sebelum memberikan akses.

**Cara Kerja:**
- Pengguna memasukkan username dan password.
- Sistem membandingkan data login.
- Jika data benar, sistem membuka menu sesuai jenis akun.
- Jika data salah, sistem meminta pengguna mencoba kembali.

### 6. Pencarian Buku

**Fungsi:** Membantu pengguna menemukan buku berdasarkan judul.

**Cara Kerja:**
- Pengguna memasukkan judul buku.
- Sistem memeriksa data buku dalam array.
- Sistem menampilkan buku yang sesuai dengan pencarian.

### 7. Pemesanan Buku

**Fungsi:** Memberikan kesempatan kepada Member untuk memesan buku.

**Cara Kerja:**
- Member memilih buku yang ingin dipesan.
- Sistem memeriksa ketersediaan buku.
- Jika memenuhi ketentuan, status buku diperbarui menjadi Dipesan.
- Data pemesanan digunakan untuk riwayat Member.

### 8. Peminjaman Buku

**Fungsi:** Memproses peminjaman buku melalui Pustakawan.

**Cara Kerja:**
- Pustakawan memilih buku yang akan dipinjamkan.
- Sistem memeriksa data buku dan ketersediaannya.
- Jika memenuhi ketentuan, stok dan status buku diperbarui.
- Sistem menampilkan hasil proses peminjaman.

### 9. Pengembalian Buku

**Fungsi:** Memproses pengembalian buku ke perpustakaan.

**Cara Kerja:**
- Pustakawan memilih buku yang dikembalikan.
- Sistem memeriksa data pengembalian.
- Status dan stok buku diperbarui.
- Sistem menampilkan hasil proses pengembalian.

### 10. Laporan Perpustakaan

**Fungsi:** Menampilkan informasi aktivitas perpustakaan.

**Cara Kerja:**
- Pustakawan memilih menu laporan.
- Sistem membaca data yang tersimpan.
- Sistem menampilkan informasi buku dan aktivitas perpustakaan sesuai data yang tersedia.

---

## 📌 Status Buku

| Nilai | Status | Keterangan |
|---|---|---|
| 0 | Tersedia | Buku tersedia |
| 1 | Dipesan | Buku telah dipesan Member |
| 2 | Dipinjam | Buku sedang dipinjam |

---

## 🎨 Rancangan UI / UX (Figma)

<img width="524" height="359" alt="Screenshot 2026-12-03 210605" src="https://github.com/user-attachments/assets/3a30b503-36bc-4357-abea-699168c1db50" />

<img width="524" height="341" alt="Screenshot 2026-12-03 210629" src="https://github.com/user-attachments/assets/c2e06042-c2fc-4236-80cb-c214339073c1" />

<img width="515" height="358" alt="Screenshot 2026-12-03 210650" src="https://github.com/user-attachments/assets/8a9a6287-54bd-42b7-8fad-544046f41b94" />

<img width="516" height="365" alt="Screenshot 2026-12-03 210720" src="https://github.com/user-attachments/assets/e673d6a3-bd2b-440b-b985-93410d707ce3" />

<img width="514" height="361" alt="Screenshot 2026-12-03 210742" src="https://github.com/user-attachments/assets/3e601444-61b9-48af-9e8b-a34dcf714e1e" />

[🔗 Lihat Desain UI Perpustakaan Mini di Figma](https://www.figma.com/design/EV9Lsa2dT7ICPZzvZ9mtQQ/UI-PERPUSTAKAAN-MINI?node-id=0-1&p=f&t=WwWGyCePeDokRzc6-0)

---

## 🔄 Flowchart

<img width="8592" height="6512" alt="Flowchart Diagram drawio" src="https://github.com/user-attachments/assets/8fa155bd-9a71-47b6-9493-22dcc9d34163" />

---

## 📊 Use Case Diagram

<img width="534" height="362" alt="Use Cace Diagram drawio" src="https://github.com/user-attachments/assets/8ecd7762-f6ee-49cd-aad8-efa170d04e8a" />

---

## 🖥️ Output Program

### Menu Utama

<img width="212" height="144" alt="Screenshot 2026-12-04 125232" src="https://github.com/user-attachments/assets/c4c64c5a-a1fc-4b80-acc6-89e71422f03a" />

### Menu Pengunjung

<img width="239" height="335" alt="Screenshot 2026-12-03 203459" src="https://github.com/user-attachments/assets/2be41f1a-c632-4ad6-a8b8-0b4cb8aaa1e7" />

### Menu Member

<img width="202" height="242" alt="Screenshot 2026-12-03 203529" src="https://github.com/user-attachments/assets/67594dd1-4865-4b1c-a459-ba1f00161a2d" />

### Menu Admin

<img width="161" height="127" alt="Screenshot 2026-12-03 204235" src="https://github.com/user-attachments/assets/6cfd55f2-b5c1-4b47-9e66-3fd2ae92a4c0" />

### Menu Pustakawan

<img width="199" height="189" alt="Screenshot 2026-12-03 204658" src="https://github.com/user-attachments/assets/1ef0fbca-46ec-4165-a788-bea53be0ace3" />

### Proses Peminjaman dan Pengembalian

<img width="179" height="375" alt="Screenshot 2026-12-03 203604" src="https://github.com/user-attachments/assets/6ea30972-b9d6-473e-8c55-8f03ce243487" />
<img width="173" height="386" alt="Screenshot 2026-12-03 203628" src="https://github.com/user-attachments/assets/e6e32e33-60b5-4471-b03c-cf9e765a5b70" />
<img width="164" height="124" alt="image" src="https://github.com/user-attachments/assets/7e09778e-e59f-41f6-bda9-1ead936d9952" />
<img width="191" height="33" alt="Screenshot 2026-12-04 130157" src="https://github.com/user-attachments/assets/1d065714-12ec-4538-9f8f-d8eeddc92931" />
<img width="160" height="98" alt="Screenshot 2026-12-04 130343" src="https://github.com/user-attachments/assets/f8d0e92d-ccc4-42cc-82ae-3f6b3d59beb7" />
<img width="184" height="35" alt="Screenshot 2026-12-04 130354" src="https://github.com/user-attachments/assets/f0ed472f-e3ba-43ab-b9b9-a2d80e19f927" />

---

## ⚙️ Teknologi dan Konsep Pemrograman

### Teknologi
- Bahasa Pemrograman C
- Compiler GCC / MinGW
- Visual Studio Code
- GitHub

### Konsep Pemrograman
- Variabel
- Array
- Fungsi
- Percabangan `if-else`
- `switch-case`
- Perulangan `for`
- Perulangan `while`
- Perulangan `do-while`
- Input dan output `scanf()` dan `printf()`

---

## ▶️ Cara Menjalankan Program

Compile program menggunakan GCC:

```bash
gcc perpustakaan.c -o perpustakaan
```

Jalankan di Windows:

```bash
perpustakaan.exe
```

Jalankan di Linux:

```bash
./perpustakaan
```

---

## 🔑 Akun Demo

| Jenis Akun | Username | Password |
|---|---|---|
| Admin | admin | 123 |
| Pustakawan | pustakawan | 123 |
| Member | member | 123 |

---

## ⚠️ Batasan Program

- Data buku disimpan menggunakan array.
- Data tidak tersimpan secara permanen setelah program ditutup.
- Sistem belum menggunakan database.
- Sistem login masih menggunakan mekanisme sederhana.
- Pencarian buku menggunakan pencocokan judul sesuai implementasi kode.

---

## 🎯 Tujuan Proyek

Proyek ini bertujuan untuk menerapkan konsep dasar pemrograman C dalam membangun sistem informasi perpustakaan sederhana.

Selain itu, proyek ini melatih kemampuan dalam menyusun algoritma, menggunakan array dan fungsi, membuat sistem menu, serta menerapkan validasi data.

---

*Dokumentasi ini disusun untuk memenuhi tugas Pemrograman / Koding dan Kecerdasan Artifisial (KKA) kelas X PPLG SMK Negeri 21 Jakarta Pusat.*

**Project Sistem Informasi Perpustakaan Mini – C**
