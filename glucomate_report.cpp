#include "glucomate.h"

float totalgularekursif (jajanan* riwayat, int index, int jumlah) {
    if (index == jumlah) {
        return 0.0;
    }
    return riwayat[index].kadargula + totalgularekursif(riwayat, index + 1, jumlah);
}

void showlaporan (jajanan* riwayat, int jumlah, profile p) {
    cout << "\n===================================" << endl;
    cout << "======= LAPORAN GULA HARIAN =======" << endl;
    cout << "===================================" << endl;

    if (jumlah == 0) {
        cout << "Belum ada riwayat konsumsi hari ini, silahkan input dulu ya!" << endl;
        return;
    }

    cout << left << setw(5) << "No." << setw(25) << "Makanan/Minuman" << "Kadar Gula" << endl;
    cout << "----------------------------------------------" << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << (i + 1)
             << setw(25) << riwayat[i].name 
             << riwayat[i].kadargula << " gram" << endl;
    }
    cout << "----------------------------------------------" << endl;

    float total = totalgularekursif(riwayat, 0, jumlah);

    cout << "Total gula tercatat: " << total << " gram." << endl;
    cout << "Batas Maksimal Harian: " << p.limitglukosa << " gram." << endl;
    cout << "===============================================" << endl;

    if (total > p.limitglukosa) {
        cout << "Status: Gula kamu melebihi batas!" << endl;
    } else {
        cout << "Status: AMAN!" << endl;
    }
}