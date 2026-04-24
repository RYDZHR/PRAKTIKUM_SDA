#include <iostream>
#include <string>


struct hewan{
    int id;
    std::string Nama;
    std::string jenis;
    double harga;
};

void swapdata(hewan* a, hewan* b){
    hewan temp = *a;
    *a = *b;
    *b = temp;
}



void tampilkandata(hewan* arr, int size){
    if (size == 0){
        std::cout << "Out of Order" << std::endl;
        return;
    }

    std::cout << "\n======================================================\n";

    for(int i = 0; i < size ; i++){
        std::cout << "Id: " << (arr + i)->id << std::endl;
        std::cout << "Nama: " << (arr + i)->Nama << std::endl;
        std::cout << "Jenis: " << (arr + i)->jenis << std::endl;
        std::cout << "Harga: " << (arr + i)->harga << std::endl;
    }

    std::cout << "\n======================================================\n";
}

void tambahDatahewan(hewan* arr, int* size, int max_size){
    if (*size >= max_size){
        std::cout << "Out of range. sorry :(" << std::endl;
        return;
    }

    std::cout << "ID: ";
    std::cin >> (arr + *size)->id;
    std::cin.ignore();
    std::cout << "Nama?: ";
    getline(std::cin, (arr + *size)->Nama);
    std::cout << "jenis?: ";
    getline(std::cin, (arr + *size)->jenis);
    std::cout << "Pasang berapa?: ";
    std::cin >> (arr + *size)->harga;

    (*size)++;
    std::cout << "Siap Masuk display" << std::endl;
}

void cariNama(hewan* arr, int size, std::string targetNama){
    bool ketemu = false;
    std::cout << "Nama: " << targetNama << std::endl;
    for(int i = 0; i < size; i++){
        if((arr + i)->Nama == targetNama){
            std::cout << "ID: " << (arr + i)->id << std::endl;
            std::cout << "Jenis" << (arr + i)->jenis << std::endl;
            std::cout << "Harga: " << (arr + i)->harga << std::endl;
            ketemu = true;
        }
    }
    if(!ketemu) std::cout << "Nama tidak ada di database" << std::endl;
}

int minFunc(int x, int y) {
    return (x <= y) ? x : y;
}
int maxFunc(int x, int y){
    return (x >= y) ? x : y;
}

void searchId(hewan* arr, int size, int IDtarget){
    if (size == 0){
        std::cout << "Data kosong";
        return;
    }

    for (int i = 0; i < size - 1;  i++){
        for (int j = 0; j < size - i - 1; j++){
            if ((arr + j)->id > (arr + j + 1)->id) swapdata((arr + j), (arr + j + 1));
        }
    }

    int fibMMm2 = 0, fibMMm1 = 1;
    int fibM = fibMMm2 + fibMMm1;
    while (fibM < size){
        fibMMm2 = fibMMm1;
        fibMMm1 = fibM;
        fibM = fibMMm2 + fibMMm1;
    }

    int offset = -1;
    bool found = false;

    while (fibM > 1){
        int i = minFunc(offset + fibMMm2, size - 1);
        if((arr + i)->id < IDtarget){
            fibM = fibMMm1;
            fibMMm1 = fibMMm2;
            fibMMm2 = fibM - fibMMm1;
            offset = i;
        } else if ((arr + i)->id > IDtarget) {
            fibM = fibMMm2;
            fibMMm1 = fibMMm1 - fibMMm2;
            fibMMm2 = fibM - fibMMm1;
        } else {
            std::cout << "ID: " << IDtarget << std::endl;
            std::cout << "Index " << i << ": [" << (arr + i)->id << "]" << (arr + i)->Nama << " Rp" << (arr + i)->harga << std::endl;
            found = true;
            break;
        }
    }
    if (!found && fibMMm1 && (arr + offset + 1)->id == IDtarget){
        std::cout << "ID: " << IDtarget << std::endl;
        std::cout << "Index: " << offset + 1 << ": [" << (arr + offset + 1)->id << "]" << (arr + offset + 1)->Nama << "Rp: " << (arr + offset + 1)->harga << std::endl;
        found = true;
    }
    if (!found) std::cout << "\nId tidak ada dalam Data" << std::endl;
}

void badChar(std::string str, int size, int bad[256]){
    for (int i = 0; i < 256; i++) bad[i] = -1;
    for (int i = 0; i < size; i++) bad[(int)str[i]] = i;
}

void cariJenis(hewan* arr, int size, std::string pola){
    int m = pola.size();
    int bad[256];
    badChar(pola, m, bad);
    bool ketemu = false;

    for(int p = 0; p < size; p++){
        std::string txt = (arr + p)->jenis;
        int n = txt.size();
        int s = 0;

        while(s <= (n - m)){
            int j = m -1;
            while (j >= 0 && pola[j] == txt[s + j]) j--;
            if (j < 0 ){
                std::cout << "ID: " << (arr + p)->id << std::endl;
                std::cout << "Nama: " << (arr + p)->Nama << std::endl;
                std::cout << "Jenis: " << (arr + p)->jenis << std::endl;
                std::cout << "Harga: " << (arr + p)->harga << std::endl;
                ketemu = true;
                break;
            }else{
                s += maxFunc(1, j - bad[txt[s + j]]);
            }
        }
    }
    if (!ketemu) std::cout << "Jenis Hewan tidak diketahui" << std::endl;
}

void sortNama(hewan* arr, int size){
    for(int i = 0; i < size - 1; i++){
        for(int j = 0; j < size - i - 1; j++){
            if ((arr + j)->Nama > (arr + j + 1)->Nama) swapdata((arr + j), (arr + j + 1));
        }
    }
}

void sortHarga(hewan* arr, int size){
    for(int i = 0; i < size - 1; i++){
        int min_idx = i;
        for(int j = i + 1; j < size; j++){
            if((arr + j)->harga < (arr + min_idx)->harga) min_idx = j;
        }
        if (min_idx != i) swapdata((arr + i), (arr + min_idx));
    }
}

int sortID(hewan* arr, int low, int high){
    int pivot = (arr + high)->id;
    int i = (low - 1);
    for(int j = low; j <= high - 1; j++){
        if((arr +  j)->id < pivot){
            i++;
            swapdata((arr + i), (arr + j));
        }
    }
    swapdata((arr + i + 1), (arr + high));
    return (i + 1);
}

void quickProcess(hewan* arr, int low, int high){
    if (low < high){
        int pi = sortID(arr, low, high);
        quickProcess(arr, low, pi - 1);
        quickProcess(arr, pi + 1, high);
    }
}

void quicksortid(hewan* arr, int size){
    if(size > 0){
        quickProcess(arr, 0, size - 1);
    }
}

int main(){
    const int MAX = 100;
    hewan daftarHewan[MAX];
    int jumlahhewan = 0;
    int pilihan;

    do {
        std::cout << "1. Tampilkan Daftar Hewan\n";
        std::cout << "2. Tambahin Hewan baru\n";
        std::cout << "3. Cari\n";
        std::cout << "4. Urutkan\n";
        std::cout << "0. Exit\n";
        
        std::cin >> pilihan;

        switch (pilihan){
            case 1:
                tampilkandata(daftarHewan, jumlahhewan);
                break;
            case 2:
                tambahDatahewan(daftarHewan, &jumlahhewan, MAX);
                break;
            case 3:{
                int pilmenu3;

                std::cout << "1. Berdasarkan Nama" << std::endl;
                std::cout << "2. Berdasarkan ID" << std::endl;
                std::cout << "3. Substring Jenis Hewan" << std::endl;
                std::cin >> pilmenu3;

                if (pilmenu3 == 1){
                    std::string cariNamahewan;
                    std::cout << "Nama yang dicari?: ";
                    std::cin.ignore();
                    getline(std::cin, cariNamahewan);
                    cariNama(daftarHewan, jumlahhewan, cariNamahewan);
                }else if (pilmenu3 == 2) {
                    int cariID;
                    std::cout << "ID hewan yang dicari: ";
                    std::cin >> cariID;
                    searchId(daftarHewan, jumlahhewan, cariID);
                }else if (pilmenu3 == 3) {
                    std::string pattern;
                    std::cout << "Jenis yang mau dicari?: ";
                    std::cin.ignore();
                    getline(std::cin, pattern);
                    cariJenis(daftarHewan, jumlahhewan, pattern);
                }else{
                    std::cout << "Pilihan Gak valid" << std::endl;
                }
                break;
            }

            case 4:{
                std::cout << "1. Urutkan A-Z" << std::endl;
                std::cout << "2. Urutkan Harga Termurah" << std::endl;
                std::cout << "3. Urutkan Id terkecil" << std::endl;

                int pilmenu4;
                std::cin >> pilmenu4;

                if(pilmenu4 == 1){
                    sortNama(daftarHewan, jumlahhewan);
                    tampilkandata(daftarHewan, jumlahhewan);
                }else if(pilmenu4 == 2){
                    sortHarga(daftarHewan, jumlahhewan);
                    tampilkandata(daftarHewan, jumlahhewan);
                }else if (pilmenu4 == 3) {
                    quicksortid(daftarHewan, jumlahhewan);
                    tampilkandata(daftarHewan, jumlahhewan);
                }else{
                    std::cout << "Pilihan Tidak Valid" << std::endl;
                }
                break;
            }

            case 0:
                std::cout << "Thank you and Have Fun :D" << std::endl;
                break;
            default:
                std::cout << "Pilihan Gak valid" << std::endl;               

        }

    } while (pilihan != 0);

    return 0;
}
