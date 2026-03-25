#include "mcu.hpp"
using namespace std;

MCU::MCU(float cpu_speed,int memory,std::string os,std::string name,int volt){
    this->cpu_speed = cpu_speed;
    this->memory = memory;
    this->os = os;
    this->name = name;
    this->volt = volt;
}

void MCU::showSpek() {
    cout << "[BASE MCU] : " << name << " | CPU: " << cpu_speed 
         << "GHz | RAM: " << memory << "MB | OS: " << os 
         << " | Volt: " << volt << "V" << endl;
};

void MCU::nambah_volt(int penambahan_voltase){
    this->volt = this->volt + penambahan_voltase;
    cout << "Voltase " << this->name << " berhasil dinaikkan ke: " << this->volt << "V" << endl; 
}

void MCU::ganti_os(std::string new_os){
    this->os = new_os;
    cout << "[WALKER UPDATE] : " << this->name << " migrasi OS ke " << this->os << endl;
}

MCU::~MCU(){
    cout << "";
}