
#include<iostream> // Library untuk menggunakan cin dan cout

using namespace std; // Agar tidak perlu menulis std:: setiap menggunakan cin dan cout

int main(){ // Fungsi utama, tempat program mulai dijalankan

    // Deklarasi variabel untuk menyimpan identitas dan predikat mahasiswa
    string nama, kelas, prodi, nim, predikat;

    // Deklarasi variabel bertipe integer untuk menyimpan nilai dan perhitungan
    int tugas, kuis, uts, uas, avg, absensi;

    // nilai_i digunakan untuk menampung nilai yang dimasukkan satu per satu
    // i digunakan sebagai penghitung perulangan
    // total_nilai digunakan untuk menyimpan jumlah data nilai yang akan dimasukkan
    // nilai_ke digunakan untuk menunjukkan urutan nilai
    // sisa_kuis dan sisa_tugas digunakan untuk menghitung sisa kuis dan tugas
    int nilai_i = 0, i, total_nilai = 0, nilai_ke = 1;
    int sisa_kuis, sisa_tugas;

    // Menampilkan judul program
    cout << "===== SISTEM PENILAIAN MAHASISWA =====" << endl;

    // Menampilkan standar kelulusan mahasiswa
    cout << "STANDARD KELULUSAN" << endl;
    cout << "Tugas Terkumpul  : 20 dari 30" << endl;
    cout << "Quiz Terlaksana  : 20 dari 25" << endl;
    cout << "UTS              : 80 " << endl;
    cout << "UAS              : 80 " << endl;
    cout << "Absensi          : 80%" << endl;

    // Menampilkan garis pembatas
    cout << "=======================================" << endl << endl;

    // Menampilkan bagian pengisian identitas mahasiswa
    cout << "==============DATA DIRI================" << endl;

    // Meminta pengguna memasukkan nama mahasiswa
    cout << "Masukan Nama Anda: ";
    cin >> nama;

    // Meminta pengguna memasukkan NIM mahasiswa
    cout << "Masukan Nim Anda: ";
    cin >> nim;

    // Meminta pengguna memasukkan program studi
    cout << "Masukan Prodi Anda: ";
    cin >> prodi;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;


    // ==========================================
    // PERHITUNGAN NILAI UTS
    // ==========================================

    // Menampilkan judul perhitungan nilai UTS
    cout << "========= PERHITUNGAN NILAI UTS ===========" << endl;

    // Meminta jumlah nilai UTS yang ingin dimasukkan
    cout << "Masukan Total Nilai Yang ingin di masukan: ";
    cin >> total_nilai;

    // Melakukan perulangan sebanyak jumlah nilai yang dimasukkan pengguna
    for (i = 0; i < total_nilai; i++){

        // Menampilkan urutan nilai yang sedang dimasukkan
        cout << "Masukan Nilai " << nilai_ke << " : ";

        // Menerima nilai dari pengguna
        cin >> nilai_i;

        // Menjumlahkan nilai yang baru dimasukkan dengan total nilai sebelumnya
        avg = nilai_i + avg;

        // Menambah nomor urutan nilai sebanyak 1
        nilai_ke++;
    }

    // Menghitung rata-rata nilai UTS dengan membagi total nilai
    // dengan jumlah nilai yang dimasukkan
    uts = avg / total_nilai;

    // Menampilkan hasil rata-rata nilai UTS
    cout << "Rata Rata Nilai UTS anda adalah: " << uts << endl;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;


    // ==========================================
    // PERHITUNGAN NILAI UAS
    // ==========================================

    // Menampilkan judul perhitungan nilai UAS
    cout << "========= PERHITUNGAN NILAI UAS ===========" << endl;

    // Mengembalikan nomor urutan nilai ke angka 1
    nilai_ke = 1;

    // Mengosongkan total nilai sebelumnya agar nilai UTS tidak ikut dihitung
    avg = 0;

    // Meminta jumlah nilai UAS yang ingin dimasukkan
    cout << "Masukan Total Nilai Yang ingin di masukan: ";
    cin >> total_nilai;

    // Melakukan perulangan sebanyak jumlah nilai UAS yang dimasukkan
    for (i = 0; i < total_nilai; i++){

        // Menampilkan urutan nilai UAS
        cout << "Masukan Nilai " << nilai_ke << " : ";

        // Menerima nilai UAS dari pengguna
        cin >> nilai_i;

        // Menjumlahkan nilai UAS yang dimasukkan
        avg = nilai_i + avg;

        // Menambah nomor urutan nilai sebanyak 1
        nilai_ke++;
    }

    // Memberikan baris kosong agar tampilan lebih rapi
    cout << endl;

    // Menghitung rata-rata nilai UAS
    uas = avg / total_nilai;

    // Menampilkan hasil rata-rata nilai UAS
    cout << "Rata Rata Nilai UAS anda adalah: " << uas << endl;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;


    // ==========================================
    // INPUT DATA NILAI MAHASISWA
    // ==========================================

    // Menampilkan judul bagian data nilai
    cout << "============= DATA NILAI ===============" << endl;

    // Meminta jumlah tugas yang telah dikerjakan
    cout << "Masukan Tugas yang anda Kerjakan: ";
    cin >> tugas;

    // Meminta jumlah kuis yang telah dikerjakan
    cout << "Masukan Quiz yang anda Kerjakan: ";
    cin >> kuis;

    // Menampilkan rata-rata nilai UTS yang sudah dihitung sebelumnya
    cout << "Rata Rata Nilai UTS anda: " << uts << endl;

    // Menampilkan rata-rata nilai UAS yang sudah dihitung sebelumnya
    cout << "Rata Rata Nilai UAS anda: " << uas << endl;

    // Meminta persentase kehadiran mahasiswa
    cout << "Masukan Absesnsi anda: ";
    cin >> absensi;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;


    // ==========================================
    // MENENTUKAN PREDIKAT KELULUSAN
    // ==========================================

    // Memeriksa apakah seluruh nilai memenuhi standar tertinggi
    if (tugas >= 27 && kuis >= 23 && uts >= 80 && uas >= 80 && absensi >= 80) {

        // Jika seluruh syarat terpenuhi, predikat menjadi Sangat Baik
        predikat = "Sangat Baik";

    }

    // Jika syarat pertama tidak terpenuhi, periksa standar kedua
    else if (tugas >= 25 && kuis >= 20 && uts >= 70 && uas >= 70 && absensi >= 75) {

        // Jika seluruh syarat kedua terpenuhi, predikat menjadi Baik
        predikat = "Baik";

    }

    // Jika syarat kedua tidak terpenuhi, periksa standar ketiga
    else if (tugas >= 20 && kuis >= 15 && uts >= 60 && uas >= 60 && absensi >= 70) {

        // Jika seluruh syarat ketiga terpenuhi, predikat menjadi Cukup
        predikat = "Cukup";

    }

    // Jika seluruh kondisi sebelumnya tidak terpenuhi
    else {

        // Mahasiswa mendapatkan status Tidak Lulus
        predikat = "Tidak Lulus";

    }


    // ==========================================
    // MENAMPILKAN STATUS KELULUSAN
    // ==========================================

    // Memeriksa apakah predikat mahasiswa bukan Tidak Lulus
    if (predikat != "Tidak Lulus") {

        // Menampilkan pemberitahuan bahwa mahasiswa lulus
        cout << "Selamat, Anda dinyatakan LULUS" << endl;

        // Menampilkan predikat yang diperoleh mahasiswa
        cout << "Predikat: " << predikat << endl;

    }

    // Jika predikat mahasiswa adalah Tidak Lulus
    else {

        // Menampilkan pemberitahuan bahwa mahasiswa tidak lulus
        cout << "Maaf, Anda dinyatakan TIDAK LULUS." << endl;

    }


    // ==========================================
    // MENAMPILKAN DATA DIRI MAHASISWA
    // ==========================================

    // Menampilkan judul bagian data diri
    cout << "==============DATA DIRI================" << endl;

    // Menampilkan nama mahasiswa
    cout << "Nama: " << nama << endl;

    // Menampilkan NIM mahasiswa
    cout << "NIM: " << nim << endl;

    // Menampilkan program studi mahasiswa
    cout << "Prodi: " << prodi << endl;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;


    // ==========================================
    // MENAMPILKAN DATA NILAI MAHASISWA
    // ==========================================

    // Menampilkan judul bagian data nilai
    cout << "============= DATA NILAI ===============" << endl;

    // Menampilkan jumlah tugas yang telah dikerjakan dari 30 tugas
    cout << "Tugas Terkumpul: " << tugas << " dari 30" << endl;

    // Menampilkan jumlah kuis yang telah dikerjakan dari 25 kuis
    cout << "Melaksanakan Kuis: " << kuis << " dari 30" << endl;

    // Menampilkan rata-rata nilai UTS
    cout << "Rata-rata Nilai UTS: " << uts << endl;

    // Menampilkan rata-rata nilai UAS
    cout << "Rata-rata Nilai UAS: " << uas << endl;

    // Menampilkan persentase kehadiran mahasiswa
    cout << "Rata-rata Absensi: " << absensi << "%" << endl;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;


    // ==========================================
    // MENGHITUNG SISA TUGAS DAN KUIS
    // ==========================================

    // Menghitung sisa kuis dengan mengurangi total kuis dengan kuis yang dikerjakan
    sisa_kuis = 25 - kuis;

    // Menghitung sisa tugas dengan mengurangi total tugas dengan tugas yang dikerjakan
    sisa_tugas = 30 - tugas;

    // Menampilkan judul bagian sisa tugas dan kuis
    cout << "============= SISA ===============" << endl;

    // Menampilkan jumlah kuis yang belum dikerjakan
    cout << "Sisa Quiz yang anda miliki adalah: " << sisa_kuis << endl;

    // Menampilkan jumlah tugas yang belum dikerjakan
    cout << "Sisa Tugas yang anda miliki adalah: " << sisa_tugas << endl;

    // Menampilkan garis pembatas
    cout << "========================================" << endl << endl;

    // Menandakan bahwa program selesai dijalankan
    return 0;
}
