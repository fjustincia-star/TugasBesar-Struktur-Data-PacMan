#include <iostream>
#include <conio.h>
#include <cstdlib>
#include <string>
#include "PacMan.h"
using namespace std;

void runGameLoop(PacmanMap& gameMap, HistoryList& history) {
    while (true) {
        system("cls");
        printMap(gameMap);

        if (gameMap.remainingDots == 0) {
            cout << "\nSelamat! Semua dot dan power pellet habis! Skor Akhir: " << gameMap.score << "\n";
            system("pause");
            break;
        }

        int rawKey = _getch();
        // Buang byte kedua jika tombol khusus / arrow key ditekan
        if (rawKey == 0 || rawKey == 224) {
            if (_kbhit()) {
                _getch();
            }
            continue;
        }

        char cmd = static_cast<char>(rawKey);
        if (cmd == 'm' || cmd == 'M' || cmd == 'q' || cmd == 'Q') {
            break;
        }

        movePacman(gameMap, history, cmd);
    }
}

int main() {
    PacmanMap gameMap;
    HistoryList history;
    initMap(gameMap);
    initHistory(history);
    buildDefaultLayout(gameMap);

    int choice = -1;
    while (choice != 0) {
        system("cls");
        cout << "==============================================\n";
        cout << "   PAC-MAN CONSOLE (SLL & MULTI LINKED LIST)  \n";
        cout << "==============================================\n";
        cout << "Skor Saat Ini : " << gameMap.score << " | Sisa Dot: " << gameMap.remainingDots << "\n";
        cout << "Ukuran Peta   : " << gameMap.rows << " baris x " << gameMap.cols << " kolom\n";
        cout << "----------------------------------------------\n";
        cout << "1. Mulai / Lanjutkan Permainan (W/A/S/D)\n";
        cout << "2. Lihat Peta MLL Saat Ini\n";
        cout << "3. Tambah Baris Baru ke Peta (Demo Add MLL)\n";
        cout << "4. Lihat Riwayat Skor & Aktivitas (SLL)\n";
        cout << "5. Reset Peta & Hapus Riwayat\n";
        cout << "0. Keluar\n";
        cout << "----------------------------------------------\n";
        cout << "Pilihan Menu: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = -1;
            continue;
        }

        if (choice == 1) {
            runGameLoop(gameMap, history);
        } else if (choice == 2) {
            system("cls");
            printMap(gameMap);
            cout << "\n";
            system("pause");
        } else if (choice == 3) {
            system("cls");
            cout << "=== TAMBAH BARIS BARU (addRowLast & addCellLast) ===\n";
            cout << "Masukkan pola 11 karakter (contoh: #....O....#): ";
            string pattern;
            cin >> pattern;
            appendCustomRowDemo(gameMap, history, pattern);
            cout << "Baris baru berhasil ditambahkan ke Multi Linked List!\n";
            system("pause");
        } else if (choice == 4) {
            system("cls");
            printHistory(history);
            cout << "\n";
            system("pause");
        } else if (choice == 5) {
            clearHistory(history);
            initMap(gameMap);
            buildDefaultLayout(gameMap);
            cout << "Peta MLL dan riwayat SLL berhasil di-reset.\n";
            system("pause");
        }
    }

    clearHistory(history);
    clearMap(gameMap);
    return 0;
}
