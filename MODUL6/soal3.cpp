
#include "kendaraan.h"

int main() {
    List L;
    createList(L);

    // Data kendaraan
    Kendaraan K1 = {"D001", "Merah", 2022};
    Kendaraan K2 = {"D002", "Hitam", 2023};
    Kendaraan K3 = {"D003", "Biru", 2024};
    Kendaraan K4 = {"D004", "Putih", 2025};

    // Memasukkan data kendaraan
    ElmList* P = alokasi(K1);
    insertLast(L, P);

    P = alokasi(K2);
    insertLast(L, P);

    P = alokasi(K3);
    insertLast(L, P);

    P = alokasi(K4);
    insertLast(L, P);

    // Menampilkan data sebelum dihapus
    cout << "=== DATA SEBELUM DIHAPUS ===" << endl;
    printInfo(L);

    // Mencari kendaraan D003
    P = findElm(L, "D003");

    if (P != nullptr) {
        ElmList* hapus = nullptr;

        // Jika data berada di awal
        if (P == L.first) {
            deleteFirst(L, hapus);
        }

        // Jika data berada di akhir
        else if (P == L.last) {
            deleteLast(L, hapus);
        }

        // Jika data berada di tengah
        else {
            ElmList* Prec = P->prev;
            deleteAfter(L, Prec, hapus);
        }

        // Menghapus data dari memori
        dealokasi(hapus);

        cout << "\nData D003 berhasil dihapus!" << endl;
    } else {
        cout << "\nData D003 tidak ditemukan." << endl;
    }

    // Menampilkan data setelah dihapus
    cout << "\n=== DATA SETELAH DIHAPUS ===" << endl;
    printInfo(L);

    // Membersihkan memori
    while (L.first != nullptr) {
        deleteFirst(L, P);
        dealokasi(P);
    }

    return 0;
}
