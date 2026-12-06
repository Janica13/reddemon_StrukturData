#include <iostream>
#include "Doublylist.h"

using namespace std;

int main() {
    List L;
    CreateList(L);

    infotype x;
    address P;
    int jumlahData = 4;

    for (int i = 0; i < jumlahData; i++) {
        cout << "masukkan nomor polisi: ";
        cin >> x.nopol;
        cout << "masukkan warna kendaraan: ";
        cin >> x.warna;
        cout << "masukkan tahun kendaraan: ";
        cin >> x.thnBuat;

        if (findElm(L, x) != Nil) {
            cout << "nomor polisi sudah terdaftar" << endl;
        } else {
            P = alokasi(x);
            insertLast(L, P);
        }
        cout << endl;
    }

    cout << "DATA LIST 1" << endl;
    printInfo(L);
    cout << endl;

    cout << "Masukkan Nomor Polisi yang dicari : ";
    cin >> x.nopol;
    address cari = findElm(L, x);
    if (cari != Nil) {
        cout << "Nomor Polisi : " << cari->info.nopol << endl;
        cout << "Warna        : " << cari->info.warna << endl;
        cout << "Tahun        : " << cari->info.thnBuat << endl;
    } else {
        cout << "Data tidak ditemukan." << endl;
    }
    cout << endl;

    cout << "Masukkan Nomor Polisi yang akan dihapus : ";
    cin >> x.nopol;
    address target = findElm(L, x);

    if (target == Nil) {
        cout << "Data dengan nomor polisi " << x.nopol << " tidak ditemukan." << endl;
    } else {
        address dihapus = Nil;
        if (target == L.First) {
            deleteFirst(L, dihapus);
        } else if (target == L.Last) {
            deleteLast(L, dihapus);
        } else {
            deleteAfter(target->prev, dihapus);
        }

        if (dihapus != Nil) {
            dealokasi(dihapus);
            cout << "Data dengan nomor polisi " << x.nopol << " berhasil dihapus." << endl;
        }
    }

    cout << endl << "DATA LIST 1" << endl;
    printInfo(L);

    return 0;
}