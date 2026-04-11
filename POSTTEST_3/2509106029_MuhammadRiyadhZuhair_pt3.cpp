#include <algorithm>
#include <ios>
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct hewan{
    int id;
    string namaHewan;
    string Nama;
    double harga;

};

const int max_Hewan = 100;
hewan daftarHewan[max_Hewan];
int jumlahHewan = 0;

void header(){
    cout << left 
         << setw(6) << "ID"
         << setw(22) << "namaHewan"
         << setw(18) << "nama"
         << setw(12) << "harga" << "\n";
}

void barisnamaHewan(const hewan* p){
    cout << left 
         << setw(6) << p->id
         << setw(22) << p->namaHewan
         << setw(18) << p->Nama
         << right << setw(12) << fixed << setprecision(0) << p->harga << "\n";
}

void swap(hewan* a, hewan* b){
    hewan temp = *a;
    *a = *b;
    *b = temp;
}

void tampilindatahewan(){
    cout << "Data Hewan yang tersedia";

    header();

    if (jumlahHewan == 0){
        cout << " Out of order";

    }else{
        hewan* ptr = daftarHewan;
        for (int i = 0; i < jumlahHewan; i++, ptr++ ){
            barisnamaHewan(ptr);
        }
    }
    cout << " Total hewan di toko: " << jumlahHewan << "\n\n";
}

void hewanBaru(){
    if (jumlahHewan >= max_Hewan) {
        cout << " TERDETEKSI PENADAH!!!!!!!!!! \n";
        return;
    }

    hewan* p = &daftarHewan[jumlahHewan];

    cout << "ID: "; cin >> p->id;
    cout << "Nama Hewan: "; cin >> p->namaHewan;
    cout << "Nama: "; cin >> p->Nama;
    cout << "Harga"; cin >> p->harga;

    cin.ignore();


    jumlahHewan++;

    cout << " Halo, " << p->Nama;
}

void namalinier(){
    if (jumlahHewan == 0){
        cout <<" out of order ";
        return; 
    } 

    string keyword;
    cout << "Nama yang dicari: ";
    cin.ignore();
    getline(cin, keyword);

    string keylower = keyword;
    transform(keylower.begin(), keylower.end(), keylower.begin(), ::tolower);

    
}

int main(){

}



// SCREW YOU. ASSHOLE
