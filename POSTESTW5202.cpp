#include <iostream>
#include <string>
using namespace std;

struct KTP {
    string nik, nama, alamat;
    KTP* next;
    KTP* prev;
};


KTP* head = nullptr;
KTP* tail = nullptr;

void tambahData() {
    KTP* baru = new KTP();
    cout << "Masukkan NIK: ";
    cin >> baru->nik;
    cin.ignore();
    cout << "Masukkan Nama: ";
    getline(cin, baru->nama);
    cout << "Masukkan Alamat: ";
    getline(cin, baru->alamat);
    baru->next = nullptr;
    baru->prev = nullptr;

    if (head == nullptr) {
        head = tail = baru;
    } else {
        tail->next = baru;
        baru->prev = tail;
        tail = baru;
    }
    cout << "Data berhasil ditambahkan!\n";
}

void tampilData() {
    if (head == nullptr) {
        cout << "Data masih kosong.\n";
    }
    KTP* curr = head;
    cout << "\n=== DATA KTP ===\n";
    while (curr != nullptr) {
        cout << "NIK\t: " << curr->nik << endl;
        cout << "Nama\t: " << curr->nama << endl;
        cout << "Alamat\t: " << curr->alamat << endl;
        cout << "----------------------\n";
        curr = curr->next;
    }
}

void hapusData(string nik) {
    if (head == nullptr) {
        cout << "Data kosong.\n";
        return;
    }

    KTP* curr = head;
    while (curr != nullptr && curr->nik != nik)
        curr = curr->next;

    if (curr == nullptr) {
        cout << "Data dengan NIK " << nik << " tidak ditemukan.\n";
        return;
    }

    if (curr == head)
        head = curr->next;
    if (curr == tail)
        tail = curr->prev;
    if (curr->prev != nullptr)
        curr->prev->next = curr->next;
    if (curr->next != nullptr)
        curr->next->prev = curr->prev;

    delete curr;
    cout << "Data berhasil dihapus.\n";
}


int main() {
    int pilihan;
    string nik;
    do {
        cout << "=== MENU KTP (Doubly Linked List) ===\n";
        cout << "1. Tambah Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Hapus Data\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: 
				tambahData(); 
				break;
            case 2:
				tampilData(); 
				break;
            case 3:
                cout << "Masukkan NIK yang ingin dihapus: ";
                cin >> nik;
                hapusData(nik);
                break;
            case 4: 
				cout << "Terima Kasih!.\n"; 
				break;
            default: cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 4);

    return 0;
}

