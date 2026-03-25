#include "mobil.hpp"
using namespace std;

// === Implementasi Class mobil ===

mobil::mobil(int kapasitas_mesin, string name, string merk, int top_speed, string bahan_bakar) {
    this->kapasitas_mesin = kapasitas_mesin;
    this->name = name;
    this->merk = merk;
    this->top_speed = top_speed;
    this->bahan_bakar = bahan_bakar;
    cout << this->name << " keluar dari pabrik " << this->merk << " nih gaspol ah" << endl;
}

void mobil::jalan(int jarak) {
    cout << "Mobil " << this->name << " sedang jalan sejauh " << jarak << " kilometer" << endl;
    
}

void mobil::pamer_mesin() {
    if (this->kapasitas_mesin < 2000){
        cout << "Yah " << this->name << " kagak bisa ngeraung CC mesinnya kurang" << endl;
    } else{
        cout << "WRAAAUR " << this->name << " meraung dengan kerennya" << endl;
    }
}

// Implementasi Penuh (Base Class) sebagai referensi
void mobil::cek_spesifikasi() {
    cout << "=== Spesifikasi Standar " << this->name << " ===" << endl;
    cout << "Merk: " << this->merk << " | Mesin: " << this->kapasitas_mesin << " CC" << endl;
    cout << "Top Speed: " << this->top_speed << " km/jam | BBM: " << this->bahan_bakar << endl;
}

mobil::~mobil() {
    cout << "BOOM "<< this->name << " Dihancurin" << endl;
}

// === Implementasi Class mobil_sport (Inheritance) ===

mobil_sport::mobil_sport(int kapasitas_mesin, string name, string merk, int top_speed, string bahan_bakar)
    : mobil(kapasitas_mesin, name, merk, top_speed, bahan_bakar) {
    this->kapasitas_mesin = kapasitas_mesin;
    this->name = name;
    this->merk = merk;
    this->top_speed = top_speed;
    this->bahan_bakar = bahan_bakar;
    this->turbo_aktif = false;
}

void mobil_sport::jalan(int jarak){
    cout << "Wuzzz! Sportcar " << this->name << " melesat sejauh " << jarak << " km!" << endl;
}


void mobil_sport::cek_spesifikasi() {
    
    cout << "=== Spesifikasi High-Performance " << this->name << " ===" << endl;
    cout << "Merk: " << this->merk << " | Mesin: " << this->kapasitas_mesin << " CC" << endl;
    cout << "Kecepatan Maksimum: " << this->top_speed << " km/jam | BBM: " << this->bahan_bakar << endl;
    if (this->turbo_aktif){
        cout << "Status Turbo: Aktif" << endl;
    } else {
        cout << "Status Turbo: Non-aktif" << endl;
    }
}

void mobil_sport::aktifkan_turbo() {
    this->turbo_aktif = true;
    cout << "Turbo diaktifkan! Power " << this->name << " meningkat drastis!" << endl;
}
