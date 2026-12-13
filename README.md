# TugasBesar-Struktur-Data-PacMan
Tugas Besar Struktur Data (C++) — Replikasi mekanik game Pac-Man berbasis konsol menggunakan Multi Linked List (MLL) dan Singly Linked List (SLL).

Proyek ini merupakan implementasi **Replikasi Mekanik Game Pac-Man** berbasis aplikasi konsol Windows menggunakan bahasa C++ untuk memenuhi **Tugas Besar Mata Kuliah Struktur Data (Semester Ganjil 2026/2027)**, Program Studi S1 Data Sains, Fakultas Informatika, Telkom University.

---

## Deskripsi Proyek
Aplikasi ini mereplikasi mekanik inti permainan **Pac-Man** ke dalam simulasi berbasis teks/menu pada konsol tanpa menggunakan array statis sebagai representasi peta selama permainan berlangsung. Seluruh tata letak labirin dikelola secara dinamis menggunakan pointer, dilengkapi pencatatan riwayat perolehan skor dan aktivitas permainan secara kronologis.

---

## Fitur Utama
1. **Menu Utama Konsol Interaktif (6 Opsi):** Navigasi terstruktur untuk memulai permainan, melihat kondisi peta saat ini, menambah baris baru ke dalam peta secara dinamis, melihat riwayat aktivitas/skor, melakukan reset data, serta keluar dari program.
2. **Navigasi Langsung Tanpa Enter (`_getch()`):** Karakter Pac-Man (`P`) dikendalikan secara langsung menggunakan tombol `W` (atas), `A` (kiri), `S` (bawah), dan `D` (kanan) dengan penyaringan kode tombol khusus dua byte (`0` atau `224`).
3. **Validasi Dinding & Batas Arena:** Pemeriksaan posisi tujuan menggunakan fungsi `isWall()` sehingga karakter tidak dapat menembus dinding (`#`) maupun keluar dari batas peta.
4. **Sistem Skor & Item Permainan:**
   - **Dot Biasa (`.`):** Menambah **+10 poin** dan mengurangi sisa dot.
   - **Power Pellet (`O`):** Menambah **+50 poin** dan mengurangi sisa dot.
   - Kondisi menang tercapai otomatis ketika seluruh dot dan power pellet habis (`remainingDots == 0`).
5. **Penambahan Baris Peta Dinamis (`appendCustomRowDemo`):** Mendemonstrasikan penyisipan node baris baru (`addRowLast`) beserta sel-sel kolomnya (`addCellLast`) saat runtime.
6. **Pencatatan & Penelusuran Riwayat Skor:** Menyimpan setiap perolehan poin dan aksi perubahan peta ke dalam list riwayat berurutan.
7. **Dealokasi Memori Otomatis:** Membersihkan seluruh alokasi node dinamis pada peta (`clearMap`) dan riwayat (`clearHistory`) saat reset maupun saat program ditutup.

---

## Struktur Data yang Digunakan
Program mengombinasikan **satu struktur data nonlinier** dan **satu struktur data linier** sesuai ketentuan Tugas Besar:

### 1. Multi Linked List (Nonlinier) — `PacmanMap`
Digunakan untuk merepresentasikan arena labirin dua dimensi secara dinamis:
- **List Tingkat 1 (`NodeRow`):** Single Linked List yang menyimpan indeks baris (`row`), pointer `firstCell` menuju daftar sel kolom pada baris tersebut, dan pointer `nextRow`.
- **List Tingkat 2 (`NodeCell`):** Single Linked List pada setiap baris yang menyimpan indeks kolom (`col`), karakter petak (`tile`), dan pointer `next`.
- **Operasi `add` Terpisah per Level:** `addRowFirst()`, `addRowLast()`, `addCellFirst()`, dan `addCellLast()`.

### 2. Singly Linked List (Linier) — `HistoryList`
Digunakan untuk menyimpan riwayat aktivitas pemain dan perolehan skor secara kronologis:
- **Node (`HistoryNode`):** Menyimpan nomor langkah (`stepNumber`), deskripsi aksi (`action`), poin yang didapat (`pointsEarned`), skor kumulatif (`totalScore`), dan pointer `next`.
- **Operasi:** `initHistory()`, `addHistoryLast()`, `printHistory()`, dan `clearHistory()`.

---

## Struktur Berkas Proyek
```text
TugasBesar-Struktur-Data-PacMan-MLL/
├── PacMan.h      # Definisi struct MLL & SLL serta deklarasi primitif & subprogram
├── PacMan.cpp    # Implementasi operasi MLL, SLL riwayat, dan mekanik game Pac-Man
├── main.cpp      # Menu konsol interaktif dan game loop utama
└── README.md     # Dokumentasi proyek
