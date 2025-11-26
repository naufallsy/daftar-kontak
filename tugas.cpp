#include <iostream>
using namespace std;
const int MAKS = 100;
string nama[MAKS];
string nomor[MAKS];
int jumlahKontak = 0;

void tambahKontak(){
	char ulang;
    do {
        cout << "Masukkan data kontak ke-" << jumlahKontak + 1 << "\n";
        cout << "Nama	: "; cin >> nama[jumlahKontak];
        cout << "Nomor	: "; cin >> nomor[jumlahKontak];
        cout << "\nData " << nama[jumlahKontak] << " berhasil ditambahkan!\n";
        jumlahKontak++;
        cout << "\nApakah ingin menambahkan data kontak lagi? (y/n): ";
        cin >> ulang;
        system("cls");
    } while (ulang == 'y' || ulang == 'Y');
}

void readKontak() {
    if (jumlahKontak == 0) {
        cout << "Data kontak anda kosong.\n";
    } else {
        cout << "===== DAFTAR KONTAK =====\n\n";
        for (int i = 0; i < jumlahKontak; i++) {
            cout << "Kontak ke-" << i + 1 << endl;
            cout << "Nama 	: " << nama[i] << endl;
            cout << "Nomor	: " << nomor[i] << endl;
		}
    }
    system("pause");
    system("cls");
}

void cariKontak() {
    if (jumlahKontak == 0) {
        cout << "Data kontak anda kosong.\n";
    } else {
        string cari;
        cout << "Masukkan nama yang dicari: "; cin >> cari;
        bool ditemukan = false;
        for (int i = 0; i < jumlahKontak; i++) {
            if (nama[i] == cari) {
                ditemukan = true;
				cout << "Nama"               << " : " << nama[i] << endl;
				cout << "Nomor"                << " : " << nomor[i] << endl;
                break;
            }
        }
        if (!ditemukan)
            cout << "Data kontak " << cari << " tidak ditemukan.\n";
    }
    system("pause");
    system("cls");
}

void loopProgram() {
	int menu;
	char ulang;
	do {
		cout << "===== KONTAK ======\n"
			<< "1. Tambah Kontak\n"
			<< "2. Search\n"
			<< "3. Daftar Kontak\n"
			<< "4. Keluar\n";
			cout << "Pilih menu: ";
			cin >> menu;
			system("cls");

			switch (menu) {
				case 1: tambahKontak(); break;
				case 2: cariKontak(); break;
				case 3: readKontak();break;
				case 4: cout << "Terima kasih!\n"; return;
				default: cout << "Menu tidak valid!\n";
			}
			cout << "Ingin kembali ke menu utama? (y/n): "; cin >> ulang;
			system("cls");
		} while (ulang == 'y' || ulang == 'Y');
}

int main() {
    loopProgram();
    return 0;
}
