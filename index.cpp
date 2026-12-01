#include<iostream>

using namespace std;

int main(){
    string nama,prodi, nim, predikat;
    int tugas,kuis,uts,uas,avg=0,absensi, nilai_i = 0, i,total_nilai=0, nilai_ke=1, sisa_kuis, sisa_tugas;

    cout << "===== SISTEM PENILAIAN MAHASISWA =====" << endl;
    
    cout << "STANDARD KELULUSAN" << endl;
    cout << "Tugas Terkumpul  : 20 dari 30" << endl;
    cout << "Quiz Terlaksana  : 20 dari 25" << endl;
    cout << "UTS              : 80 " << endl;
    cout << "UAS              : 80 " << endl;
    cout << "Absensi          : 80%" << endl;


    cout << "=======================================" << endl << endl;
    cout << "==============DATA DIRI================" << endl;
    
    cout << "Masukan Nama Anda: ";
    cin >> nama;
    
    cout << "Masukan Nim Anda: ";
    cin >> nim;
    
    cout << "Masukan Prodi Anda: ";
    cin >> prodi;
    
    cout << "========================================" << endl << endl;
    
    
    cout << "========= PERHITUNGAN NILAI UTS  ============" << endl;

    cout << "Masukan Total Nilai Yang ingin di masukan: ";
    cin >> total_nilai;

    if (total_nilai > 15) {
        cout << "Nilai tugas tidak boleh lebih dari 30!" << endl;
        return 0;
    }

    for (i = 0; i < total_nilai; i++){
        cout << "Masukan Nilai " << nilai_ke << " : ";
        cin >> nilai_i;

        avg = nilai_i + avg;

        nilai_ke++;
    }

    uts = avg / total_nilai;

    cout << "Rata Rata Nilai UTS anda adalah: " << uts << endl;
    
    cout << "========================================" << endl << endl;
    
    
    cout << "========= PERHITUNGAN NILAI UAS  ============" << endl;
    nilai_ke = 1;
    avg = 0;
    
    cout << "Masukan Total Nilai Yang ingin di masukan: ";
    cin >> total_nilai;
    
    if (total_nilai > 15) {
        cout << "Nilai yang bisa anda input hanya 15!" << endl;
        return 0;
    }

    for (i = 0; i < total_nilai; i++){
        cout << "Masukan Nilai " << nilai_ke << " : ";
        cin >> nilai_i;
        
        avg = nilai_i + avg;
        
        nilai_ke++;
    }


    cout << endl;
    
    uas = avg / total_nilai;
    cout << "Rata Rata Nilai UAS anda adalah: " << uas << endl;

    cout << "========================================" << endl << endl;

    cout << "============= DATA NILAI ===============" << endl;
    cout << "Rata Rata Nilai UTS anda: " << uts << endl;
    
    cout << "Rata Rata Nilai UAS anda: " << uas << endl;
    cout << "========================================" << endl << endl;
    
    
    cout << "========== KEAKTIFAN & KEHADIRAN =======" << endl;
    cout << "Masukan Tugas yang anda Kerjakan: ";
    cin >> tugas;

    if (tugas > 30) {
        cout << "Nilai tugas tidak boleh lebih dari 30!" << endl;
        return 0;
    }

    cout << "Masukan Quiz yang anda Kerjakan: ";
    cin >> kuis;
    
    if (kuis > 25) {
        cout << "Nilai kuis tidak boleh lebih dari 25!" << endl;
        return 0;
    }

    cout << "Masukan Absesnsi anda: ";
    cin >> absensi;
    cout << "========================================" << endl << endl;
    
    
    if (tugas >= 27 && kuis >= 23 && uts >= 80 && uas >= 80 && absensi >= 80) {
        
        predikat = "Sangat Baik";
        
    } else if (tugas >= 25 && kuis >= 20 && uts >= 70 && uas >= 70 && absensi >= 75) {
        
        predikat = "Baik";
        
    } else if (tugas >= 20 && kuis >= 15 && uts >= 60 && uas >= 60 && absensi >= 70) {
        
        predikat = "Cukup";

    } else {

        predikat = "Tidak Lulus";
        
    }
    
    if (predikat != "Tidak Lulus") {
        cout << "Selamat, Anda dinyatakan LULUS" << endl;
        cout << "Predikat: " << predikat << endl;
    }
    else {
        cout << "Maaf, Anda dinyatakan TIDAK LULUS." << endl;
    }
    
    cout << "==============DATA DIRI================" << endl;

    cout << "Nama: " << nama << endl;
    cout << "NIM: " << nim << endl;
    cout << "Prodi: " << prodi << endl;
    
    cout << "========================================" << endl << endl;
    
    cout << "============= DATA NILAI ===============" << endl;

    cout << "Rata-rata Nilai UTS: " << uts << endl;
    cout << "Rata-rata Nilai UAS: " << uas << endl;

    cout << "========================================" << endl << endl;
    
    cout << "========== KEAKTIFAN & KEHADIRAN =======" << endl;

    cout << "Tugas Terkumpul: " << tugas << " dari 30" << endl;
    cout << "Melaksanakan Kuis: " << kuis << " dari 30" << endl;
    cout << "Rata-rata Absensi: " << absensi << "%" << endl;
    
    cout << "========================================" << endl << endl;
    
    cout << "============= SISA ===============" << endl;
    sisa_tugas = 30 - tugas;
    sisa_kuis = 25 - kuis;
    
    cout << "Sisa Quiz yang anda miliki adalah: " << sisa_kuis << endl;
    cout << "Sisa Tugas yang anda miliki adalah: " << sisa_tugas << endl;
    cout << "========================================" << endl << endl;

    return 0;
}