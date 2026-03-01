#include <iostream>

using namespace std;

struct mahasigma
{
    string nama;
    int nim;
    float ipk;
};

int main(){
    int jumlah = 5;

    mahasigma daftarMahasiswa[jumlah];

    for (int i = 0; i < jumlah ; i++){
        cout << "\nData Mahasiswa ke-" << i + 1 << endl;
        cout << "Nama: ";
        cin.ignore();
        getline(cin, daftarMahasiswa[i].nama);
        cout << "NIM: ";
        cin >> daftarMahasiswa[i].nim;
        cout << "IPK: ";
        cin >> daftarMahasiswa[i].ipk;
    }

    mahasigma nilaiTerbaik = daftarMahasiswa[0];

    for (int i = 1; i < jumlah; i++){
        if (daftarMahasiswa[i].ipk > nilaiTerbaik.ipk){
            nilaiTerbaik = daftarMahasiswa[i];
        }
    }


    cout << "-------------- Nilai Mahasiswa ---------------" << endl;
    cout << endl;
    cout << "Nama : " << nilaiTerbaik.nama << endl;
    cout << "NIM  : " << nilaiTerbaik.nim << endl;
    cout << "IPK  : " << nilaiTerbaik.ipk << endl;
    cout << endl;
    cout << "----------------------------------------------" << endl;

    return 0;
}
