
#include "kendaraan.h"

int main() {
    List L;
    createList(L);

    // Data kendaraan
    Kendaraan K1 = {"D001", "Merah", 2022};
    Kendaraan K2 = {"D002", "Hitam", 2023};
    Kendaraan K3 = {"D003", "Biru", 2024};

    // Memasukkan data kendaraan
    ElmList* P = alokasi(K1);
    insertLast(L, P);

    P = alokasi(K2);
    insertLast(L, P);

    P = alokasi(K3);
    insertLast(L, P);

    // Menampilkan data kendaraan
    cout << "=== DATA KENDARAAN ===" << endl;
    printInfo(L);

    // Mencari kendaraan D001
    cout << "\n=== PENCARIAN DATA D001 ===" << endl;

    P = findElm(L, "D001");

    if (P != nullptr) {
        cout << "Data ditemukan!" << endl;
        cout << "Nomor Polisi : " << P->info.nopol << endl;
        cout << "Warna        : " << P->info.warna << endl;
        cout << "Tahun Buat   : " << P->info.thnBuat << endl;
    } else {
        cout << "Data tidak ditemukan." << endl;
    }

    // Membersihkan memori
    while (L.first != nullptr) {
        deleteFirst(L, P);
        dealokasi(P);
    }

    return 0;
}
