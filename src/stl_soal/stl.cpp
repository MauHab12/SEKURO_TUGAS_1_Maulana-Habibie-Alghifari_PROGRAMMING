#include <bits/stdc++.h>
using namespace std;

//Fungsi untuk menghitung nilai maksimal dari sebuah array.
long max(long arr[], long size){
    long maxn = 0;
    for (long i=0; i < size; i++){
        if (arr[i] > maxn){
            maxn = arr[i];
        }
    }
    return maxn;
}

//Fungsi untuk memeriksa apakah sebuah ID paket sudah pernah diambil
void cekID(map<long, bool>& daftar_ID, long ID, vector<long> daftarAlamat, long alamat){
    if (daftar_ID.count(ID) == 0 and daftarAlamat[alamat] != 0){
        daftar_ID.insert({ID, true});
    } 
}

int main(){
    //Menginput jumlah total paket yang akan diambil
    long n;
    cin >> n;

    //Menginput alamat koordinar x yang berisi paket
    long xi[n];
    for (int i = 0; i < n; i++){
        cin >> xi[i];
    }
    for (int i = 0; i < n; i++){
        xi[i] = xi[i]+10e9;
    }

    //Mengatur ukuran vector id paket dan menginput id paket 
    //pada index yang sesuai dengan alamatnya masing-masing.
    vector<long> ci;
    long maxNum = max(xi, sizeof(xi)/sizeof(xi[0]));
    ci.resize(maxNum+1);
    for (long i = 0; i < n; i++){
        cin >> ci[xi[i]];
    }

    //Melakukan pendataan id paket yang sudah diambil
    map<long, bool> daftarPaket;
    for(long i=0;i<maxNum+1;i++){
        cekID(daftarPaket, ci[i], ci, i);
    }

    //Mengeluarkan jumlah paket yang sudah diambil
    cout << daftarPaket.size();

    return 0;   
}