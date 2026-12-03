#include "glucomate.h"

int main() {
    profile profileAktif;
    profileAktif.name = ""; 
    profileAktif.limitglukosa = 0;
    float totalGulatoday = 0; 

    int jumlahjajanawal = 0;
    jajanan* daftarjajanan = new jajanan[0];

    int jumlahDimakan = 0;
    jajanan* riwayatMakanan = new jajanan[0];

    int pilihan;

    do {
        menu();
        cout << "Masukkan pilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                inputprofil(profileAktif);
                break;
            case 2:
                if (profileAktif.name == "") { 
                    cout << "Silahkan mendaftar terlebih dahulu di menu 1\n";
                } else {
                    catatMakanan(daftarjajanan, jumlahjajanawal, riwayatMakanan, jumlahDimakan);
                }
                break; 
            case 3:
                if (profileAktif.name == "") {
                    cout << "Silahkan mendaftar terlebih dahulu di menu1\n";
                } else {
                    showlaporan (riwayatMakanan, jumlahDimakan, profileAktif);
                }
                break;
            case 4:
                cout << "Terima kasih sudah bermain GlucoMate. Sampai jumpa!\n";
                break;
            default:
                cout << "Pilihan tidak ada. coba lagi.\n";
        }
    } while (pilihan != 4);

    delete[] daftarjajanan;
    delete[] riwayatMakanan;
    return 0;
}