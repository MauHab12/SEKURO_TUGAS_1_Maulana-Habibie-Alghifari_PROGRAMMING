
#include "mcu_walker.hpp"
using namespace std;


mcu_walker::mcu_walker(float cpu_speed,int memory,std::string os,std::string name,int volt,int motor_speed,int rotation)
:MCU(cpu_speed,memory,os,name,volt){
    this->motor_speed = motor_speed;
    this->rotation = rotation;
    cout << "[KONSTRUKTOR MCU] : Objek " << name << " berhasil dibuat." << endl;
    cout << "[KONSTRUKTOR WALKER] : Komponen gerak " << name << " telah diinisialisasi." << endl;
}

void mcu_walker::showSpek(){
    cout << "[SPEK MCU_WALKER] : " << this->name << endl;
    cout << "- CPU      : " << this->cpu_speed << " GHz" << endl;
    cout << "- RAM      : " << this->memory<< " MB" << endl;
    cout << "- OS       : " << this->os << endl;
    cout << "- Volt     : " << this->volt << " V" << endl;
    cout << "- Speed    : " << this->motor_speed << " RPM" << endl;
    cout << "- Rotation : " << this->rotation << " Deg" << endl;
}

void mcu_walker::rotate(int rotation){
    this->rotation = rotation;
    cout << "[WALKER] : " << this->name << " berputar ke arah " << this->rotation << " derajat" << endl;
}

void mcu_walker::increase_speed(int speed){
    this->motor_speed += speed;
    cout << "[WALKER] : Kecepatan motor " << this->name << " naik menjadi " << this->motor_speed << " RPM" << endl;
}

void mcu_walker::ganti_os(std::string new_os){
    this->os = new_os;
    cout << "[WALKER UPDATE] : " << this->name << " migrasi OS ke " << this->os << endl;
}

void mcu_walker::nambah_volt(int penambahan_voltase){
    this->volt = this->volt + penambahan_voltase;
    cout << "Voltase " << this->name << " berhasil dinaikkan ke: " << this->volt << "V" << endl; 
}

mcu_walker::~mcu_walker(){
    cout << "[DESTRUKTOR WALKER] : Komponen " << this->name << " telah dimatikan." << endl;
    cout << "[DESTRUKTOR MCU] : Objek base " << this->name << " dibersihkan." << endl;
}