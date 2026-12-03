#include "glucomate.h"

void catatMakanan(jajanan* katalog, int jmlKatalog, jajanan*& riwayat, int& jmlDimakan) {
    cout << "\n--- CATAT MAKANAN HARI INI ---" << endl;

    
    if (jmlDimakan > 0) {
        cout << "Makanan yang sudah kamu catat hari ini:" << endl;
        for (int i = 0; i < jmlDimakan; i++) {
            cout << "- " << riwayat[i].name << " (" << riwayat[i].kadargula << " gram)" << endl;
        }
        cout << "----------------------------------------" << endl;
    }

    jajanan makananBaru;
    int pilihan = 0;

    
    if (jmlKatalog > 0) {
        cout << "Pilih dari Katalog:" << endl;
        for (int i = 0; i < jmlKatalog; i++) {
            cout << left << setw(5) << (i + 1) << setw(20) << katalog[i].name << katalog[i].kadargula << " gram" << endl;
        }
        cout << left << setw(5) << (jmlKatalog + 1) << "Ketik Manual (Makanan Lain)" << endl;
        cout << "\nPilih nomor (1-" << (jmlKatalog + 1) << "): ";
        cin >> pilihan;

        if (pilihan >= 1 && pilihan <= jmlKatalog) {
            makananBaru = katalog[pilihan - 1];
        } else if (pilihan == jmlKatalog + 1) {
            cout << "Masukkan Nama Makanan: ";
            cin.ignore();
            getline(cin, makananBaru.name);
            cout << "Masukkan Kadar Gula (gram): ";
            cin >> makananBaru.kadargula;
            makananBaru.kalori = 0;
            makananBaru.kategori = SNACK;
        } else {
            cout << " Pilihan tidak valid!" << endl;
            return;
        }
    } else {
        cout << "Masukkan Nama Makanan (atau ketik 'batal' untuk kembali): ";
        cin.ignore();
        getline(cin, makananBaru.name);

        if (makananBaru.name == "batal" || makananBaru.name == "Batal") {
            return;
        }

        cout << "Masukkan Kadar Gula (gram): ";
        cin >> makananBaru.kadargula;
        makananBaru.kalori = 0;
        makananBaru.kategori = SNACK;
    }

    jajanan* tempRiwayat = new jajanan[jmlDimakan + 1];
    for (int i = 0; i < jmlDimakan; i++) {
        tempRiwayat[i] = riwayat[i];
    }
    tempRiwayat[jmlDimakan] = makananBaru;
    
    delete[] riwayat;
    riwayat = tempRiwayat;
    jmlDimakan++;

    cout << makananBaru.name << " berhasil dicatat!" << endl;
}