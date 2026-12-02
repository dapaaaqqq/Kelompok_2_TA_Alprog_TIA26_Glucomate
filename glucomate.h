#pragma once 

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

enum jajancategory {MAKANAN_BERAT, SNACK, MINUMAN, BUAH};

struct profile {
    string name;
    int umur;
    float beratbadan; 
    float tinggibadan; 
    float limitglukosa; 
};

struct jajanan {
    string name;
    float kadargula;
    int kalori;
    jajancategory kategori;
};

union IDguladarah {
    int kodenumerik;
    char kodekarakter[4];
};

// Prototype
void menu();
void inputprofil(profile &p);
void catatMakanan(jajanan* katalog, int jmlKatalog, jajanan*& riwayat, int& jmlDimakan);
void showlaporan(jajanan* riwayat, int jumlah, profile p);