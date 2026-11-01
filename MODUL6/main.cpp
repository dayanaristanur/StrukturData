
#include "kendaraan.h"

int main() {
    List L;
    createList(L);

    // Data kendaraan
    Kendaraan K1 = {"D001", "Merah", 2022};
    Kendaraan K2 = {"D002", "Hitam", 2023};
    Kendaraan K3 = {"D003", "Biru", 2024};

    // Memasukkan kendaraan pertama
    ElmList* P = alokasi(K1);
    insertLast(L, P);

    // Memasukkan kendaraan kedua
    P = alokasi(K2);
    insertLast(L, P);

    // Memasukkan kendaraan ketiga
    P = alokasi(K3);
    insertLast(L, P);

    // Menampilkan semua kendaraan
    cout << "=== DATA KENDARAAN ===" << endl;
    printInfo(L);

    // Membersihkan memori
    while (L.first != nullptr) {
        deleteFirst(L, P);
        dealokasi(P);
    }

    return 0;
}
