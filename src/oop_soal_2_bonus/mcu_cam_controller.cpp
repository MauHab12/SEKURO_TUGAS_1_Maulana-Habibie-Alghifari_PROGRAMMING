#include "mcu_cam_controller.hpp"
using namespace std;

int mcu_cam_controller::count_detected_obj = 1;

mcu_cam_controller::mcu_cam_controller(float cpu_speed,int memory,std::string os,std::string name,int volt,std::string obj_detected)
:MCU(cpu_speed,memory,os,name,volt){
    this->obj_detected = obj_detected;
    cout << "[KONSTRUKTOR MCU] : Objek " << name << " berhasil dibuat." << endl;
    cout << "[KONSTRUKTOR CAM] : Komponen kamera untuk " << name << " siap digunakan." << endl;
}

void mcu_cam_controller::showSpek(){
    cout << "[SPEK MCU_CAM] : " << name << " | [CPU] : " << cpu_speed << " GHz | [RAM] : " << memory 
    << " MB | [OS] : " << os << " | [VOLT] : " << volt << "V | [Last Obj] : " << obj_detected 
    << " | [Total Detect] : " << count_detected_obj << endl;
}

void mcu_cam_controller::detect_other_object(std::string other, bool moving){
    this->count_detected_obj++;
    this->obj_detected = other;
    if (moving){
        cout << "[CAM SYSTEM] : Terdeteksi " << other << "(Status: Bergerak/Aktif)" << endl;
    } else {
        cout << "[CAM SYSTEM] : Terdeteksi " << other << "(Status: Diam/Statis)" << endl;
    }
}

void mcu_cam_controller::ganti_os(std::string new_os){
    this->os = new_os;
    cout << "[CAM UPDATE] : " << this->name << " migrasi OS ke " << this->os << endl;
}

void mcu_cam_controller::nambah_volt(int penambahan_voltase){
    this->volt = this->volt + penambahan_voltase;
    cout << "Voltase " << this->name << " berhasil dinaikkan ke: " << this->volt << "V" << endl; 
}

mcu_cam_controller::~mcu_cam_controller(){
    cout << "[DESTRUKTOR] : Objek " << this->name << " telah dihapus dari memori." << endl;
    cout << "[DESTRUKTOR MCU] : Objek base " << this->name << " dibersihkan." << endl;
}