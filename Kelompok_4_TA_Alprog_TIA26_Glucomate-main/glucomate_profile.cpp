 #include "glucomate.h"

void menu() {
    cout << "===========================================" << endl;
    cout << "GlucoMate - Partner pantau gula darah kamu!" << endl;
    cout << "===========================================" << endl;
    cout << "1. Register/Login\n";
    cout << "2. Cek kadar gula makanan\n";
    cout << "3. Lihat laporan riwayat cek\n";
    cout << "4. Keluar aplikasi\n";
};

void inputprofil(profile &profile) {
    cout << "===INPUT PROFIL USER===" << endl;
    cout << "Masukkan nama: ";
    cin >> profile.name;
    cout << "Masukkan umur: ";
    cin >> profile.umur;
    cout << "Masukkan berat badan: ";
    cin >> profile.beratbadan;
    cout << "Masukkan tinggi badan: ";
    cin >> profile.tinggibadan;

    if (profile.umur <=0 || profile.beratbadan <= 0 || profile.tinggibadan <= 0) {
        cout << "Input tidak valid, pastikan value lebih dari 0!" << endl;
        return;
    }

    profile.limitglukosa = profile.beratbadan * 1.5;
    if (profile.limitglukosa < 50.0) {
        profile.limitglukosa = 50.0;
    }

    cout << "Profil berhasil disimpan!" << endl;
    cout << "Halo " << profile.name << "! Batas gula harianmu adalah "
         << profile.limitglukosa << "gram." << endl;
}