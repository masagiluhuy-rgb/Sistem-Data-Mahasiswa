#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
using namespace std;


struct Mahasiswa {
    string NIM, Nama, Prodi, Semester, IPK;
};
vector<Mahasiswa> daftarMahasiswa;

int main() {
    int pilihan;

    string NIM, Nama, Prodi, Semester, IPK;

        do{
            cout << " ============================== "<< endl;
            cout << "     SISTEM DATA MAHASISWA      " << endl;
            cout << " ============================== "<< endl;
            cout << "1. Tambah Data Mahasiswa " << endl;
            cout << "2. Lihat Data Mahasiswa " << endl;
            cout << "3. Cari Data Mahasiswa " << endl;
            cout << "4. Edit Data Mahasiswa " << endl;
            cout << "5. Hapus Data Mahasiswa " << endl;
            cout << "6. Keluar " << endl;
            cout << " -------------------------------- " << endl;
            cout << "Masukkan Pilihan Anda : ";
            cin >> pilihan;
            


        switch (pilihan) {
            case 1: {
                // Tambah Data Mahasiswa
                cout << "Tambah Data Mahasiswa" << endl;
                cout << "Masukkan NIM: ";
                cin >> NIM;
                cin.ignore(); // Membersihkan buffer input sebelum menggunakan getline

                cout << "Masukkan Nama: "; 
                getline(cin, Nama);

                cout << "Masukkan Prodi: ";
                getline(cin, Prodi);

                cout << "Masukkan Semester: "; 
                cin >> Semester;

                cout << "Masukkan IPK: ";
                cin >> IPK;
                cin.ignore(); // Membersihkan buffer input setelah menggunakan cin

                // Simpan data ke dalam vector
                daftarMahasiswa.push_back({NIM, Nama, Prodi, Semester, IPK});
                cout << "Data berhasil ditambahkan.\n";
                break;
            } 
            case 2:
                // Lihat Data Mahasiswa
                cout << "Lihat Data Mahasiswa" << endl;

                if (daftarMahasiswa.empty()) {
                    cout << "Tidak ada data mahasiswa yang tersedia.\n";
                break;
                }

                cout << string ( 100, '-') << endl;
                cout << left << setw(5) << "No"
                     << setw(15) << "NIM"
                     << setw(32) << "Nama"
                     << setw(25) << "Prodi" 
                     << setw(10) << "Semester"
                     << setw(10) << "IPK" << endl;
                cout << string ( 100, '-') << endl; 

                     for (int i = 0; i < daftarMahasiswa.size(); i++) {
                        cout << left << setw(5) << (i + 1)
                             << setw(15) << daftarMahasiswa[i].NIM
                             << setw(32) << daftarMahasiswa[i].Nama
                             << setw(25) << daftarMahasiswa[i].Prodi
                             << setw(10) << daftarMahasiswa[i].Semester
                             << setw(10) << daftarMahasiswa[i].IPK
                             << endl;
                     }
                    break;
            case 3: {
                // Cari Data Mahasiswa
                cout << "Cari Data Mahasiswa" << endl;
                if (daftarMahasiswa.empty()) {
                    cout << "Tidak ada data mahasiswa yang tersedia.\n";
                    break;
                }


                string Nimdicari;
                cout << "Masukkan NIM yang ingin dicari: ";
                cin >> Nimdicari;
                

                bool ditemukan = false;

                for (int i = 0; i < daftarMahasiswa.size(); i++) {
                    if (daftarMahasiswa[i].NIM == Nimdicari) {
                        cout << "Data Mahasiswa Ditemukan:" << endl;
                        cout << string ( 100, '-') << endl;
                        cout << left << setw(15) << "NIM"
                             << setw(32) << "Nama"
                             << setw(25) << "Prodi"
                             << setw(10) << "Semester"
                             << setw(20) << "IPK" << endl;
                        cout << string ( 100, '-') << endl;
                       for (int i = 0; i < daftarMahasiswa.size(); i++) {
                        if (daftarMahasiswa[i].NIM == Nimdicari) {
                        cout << left << setw(5) << (i + 1)
                             << setw(15) << daftarMahasiswa[i].NIM
                             << setw(32) << daftarMahasiswa[i].Nama
                             << setw(25) << daftarMahasiswa[i].Prodi
                             << setw(10) << daftarMahasiswa[i].Semester
                             << setw(20) << daftarMahasiswa[i].IPK
                             << endl;
                     ditemukan = true;
                        break;
                        }
                       }
                    }
                }

                if (!ditemukan) {
                    cout << "Data Mahasiswa tidak ditemukan." << endl;
                }
                break;
            }
                
            case 4: {
                // Edit Data Mahasiswa
                cout << "Edit Data Mahasiswa" << endl;
                if (daftarMahasiswa.empty()) {
                    cout << "Tidak ada data mahasiswa yang tersedia.\n";
                    break;
                }

                string NimEdit;
                cout << "Masukkan NIM mahasiswa yang ingin diedit: ";
                cin >> NimEdit;

                bool ditemukanEdit = false;

                for (int i = 0; i < daftarMahasiswa.size(); i++) {
                    if (daftarMahasiswa[i].NIM == NimEdit) {
                        cout << "Data Mahasiswa Ditemukan. Silakan masukkan data baru." << endl;
                        cout << string ( 100, '-') << endl;
                        cout << setw(20) << "NIM baru: ";
                        cin >> daftarMahasiswa[i].NIM;

                        cout << setw(20) << "Nama baru: ";
                        cin.ignore(); // Membersihkan buffer input sebelum menggunakan getline
                        getline(cin, daftarMahasiswa[i].Nama);

                        cout << setw(20) << "Prodi baru: ";
                        getline(cin, daftarMahasiswa[i].Prodi);

                        cout << setw(20) << "Semester baru: ";
                        cin >> daftarMahasiswa[i].Semester;

                        cout << setw(20) << "IPK baru: ";
                        cin >> daftarMahasiswa[i].IPK;
                        cin.ignore(); // Membersihkan buffer input setelah menggunakan cin
                        cout << string ( 100, '-') << endl;
                        
                        cout << "Data berhasil diperbarui.\n";
                        ditemukanEdit = true;
                        break;
                    }
                }
                if (!ditemukanEdit) {
                    cout << "Data Mahasiswa tidak ditemukan." << endl;
                }
                break;
            }
            case 5: {
                // Hapus Data Mahasiswa
                cout << "Hapus Data Mahasiswa" << endl;
                if (daftarMahasiswa.empty()) {
                    cout << "Tidak ada data mahasiswa yang tersedia.\n";
                    break;
                }
                string NimHapus;
                cout << "Masukkan NIM mahasiswa yang ingin dihapus: ";
                cin >> NimHapus;

                bool ditemukanHapus = false;

                for (int i = 0; i < daftarMahasiswa.size(); i++) {
                    if (daftarMahasiswa[i].NIM == NimHapus) {
                        daftarMahasiswa.erase(daftarMahasiswa.begin() + i);
                        cout << "Data Mahasiswa berhasil dihapus.\n";
                        ditemukanHapus = true;
                        break;
                    }
                }
                if (!ditemukanHapus) {
                    cout << "Data Mahasiswa tidak ditemukan." << endl;
                }
                break;
            }
            case 6:
                // Keluar
                cout << "Keluar dari program." << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
        }

        cout << endl; // Tambahkan baris kosong untuk pemisah antar iterasi

        }while (pilihan != 6);

    return 0;
    }