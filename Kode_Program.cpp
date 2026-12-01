#include <bits/stdc++.h>

using namespace std;

const double hargaListrikPLNPerKWh = 1444;

void garis2(){
    cout << "============================================================================" << endl;
}

void garis1(){
    cout << "----------------------------------------------------------------------------" << endl;
}

bool masukkanDataInt(int &dataInt){
    cin >> dataInt;
    if(cin.fail()){
        if(cin.eof()) exit(0);
        cin.clear();
	    cin.ignore(numeric_limits<streamsize>::max(), '\n');
        garis1();
	    cout << "Error - Input Invalid!" << endl;
        garis1();
        return false;
    }
    else{
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return true;
    }
}

bool masukkanDataDouble(double &dataDouble){
    cin >> dataDouble;
    if(cin.fail()){
        if(cin.eof()) exit(0);
        cin.clear();
	    cin.ignore(numeric_limits<streamsize>::max(), '\n');
        garis1();
	    cout << "Error - Input Invalid!" << endl;
        garis1();
        return false;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return true;
}

bool dataIntDiatasNol(int &dataInt){
    if(dataInt<0){
        garis1();
        cout << "Error - Input tidak boleh negatif!" << endl;
        garis1();
        return false;
    }
    return true;
}

bool dataDoubleDiatasNol(double &dataDouble){
    if(dataDouble<0){
        garis1();
        cout << "Error - Input tidak boleh negatif!" << endl;
        garis1();
        return false;
    }
    return true;
}

bool dataIntDiantaraAB(int &dataInt, int a, int b){
    if(dataInt<a||dataInt>b){
        garis1();
        cout << "Error - Input tidak boleh berada di luar " << a << " hingga " << b << "!" << endl;
        garis1();
        return false;
    }
    return true;
}

bool dataDoubleDiantaraAB(double &dataDouble, int a, int b){
    if(dataDouble<a||dataDouble>b){
        garis1();
        cout << "Error - Input tidak boleh berada di luar " << a << " hingga " << b << "!" << endl;
        garis1();
        return false;
    }
    return true;
}

void tampilRupiah(int total, int iterasi){
    if(total/10==0){
        cout << "Rp" << total;
        if(iterasi==1) cout << ",00";
        return;
    }
    tampilRupiah(total/10,iterasi+1);
    if(iterasi%3==0) cout << '.';
    cout << total%10;
    if(iterasi==1) cout << ",00";
}
// rahma 
string toLowerString(string s){
    string temp="";
    for(int i=0; i<s.size(); i++){
        if(s[i]>='A'&&s[i]<='Z') temp+=s[i]-'A'+'a';
        else temp+=s[i];
    }
    return temp;
}

struct alatElektronik{
    string nama;
    double daya;
    double jamPenggunaan;
    int jumlah;

    void masukkanDataAlatElektronik(){
        garis2();
        cout << "Masukkan Data Alat Elektronik" << endl;
        garis2();
        cout << "Nama Alat Elektronik : ";
        getline(cin, nama);
        while(true){
            cout << "Daya Alat Elektronik (Watt) : ";
            if(!masukkanDataDouble(daya)) continue;
            if(!dataDoubleDiatasNol(daya)) continue;
            break;
        }
        while(true){
            cout << "Lama Penggunaan Alat Elektronik per Hari (Jam) : ";
            if(!masukkanDataDouble(jamPenggunaan)) continue;
            if(!dataDoubleDiantaraAB(jamPenggunaan,0,24)) continue;
            break;
        }
        while(true){
            cout << "Jumlah Alat Elektronik : ";
            if(!masukkanDataInt(jumlah)) continue;
            if(!dataIntDiatasNol(jumlah)) continue;
            break;
        }
    }
};

struct panelSurya{
    int jenis;
    double daya;
    int jumlah;

    void masukkanDataPanelSurya(){
        garis2();
        cout << "Masukkan Data Panel Surya" << endl;
        garis2();
        while(true){
            cout << "Jenis Panel Surya" << endl;
            cout << "1. Panel Surya 300 Wp" << endl;
            cout << "2. Panel Surya 400 Wp (Standar paling umum)" << endl;
            cout << "3. Panel Surya 450 Wp" << endl;
            cout << "4. Panel Surya lainnya" << endl;
            cout << endl << "Masukkan nomor panel yang ingin dipilih (0 jika tidak memiliki) : ";
            if(!masukkanDataInt(jenis)) continue;
            if(!dataIntDiantaraAB(jenis,0,4)) continue;
            cout << endl;
            if(jenis==0) {
                daya=0;
                jumlah=0;
            }
            else if(jenis==1) daya=300;
            else if(jenis==2) daya=400;
            else if(jenis==3) daya=450;
            else if(jenis==4){
                while(true){
                    cout<<"Masukkan daya panel surya (Watt) : ";
                    if(!masukkanDataDouble(daya)) continue;
                    if(!dataDoubleDiatasNol(daya)) continue;
                    break;
                }
            }
            break;
        }
        if(jenis==0) return;
        while(true){
            cout<<"Masukkan jumlah panel surya : ";
            if(!masukkanDataInt(jumlah)) continue;
            if(!dataIntDiatasNol(jumlah)) continue;
            cout << endl;
            break;
        }
    }
};

void outputAlatElektronik(vector<alatElektronik> dataAlatElektronik){
    cout << "Data alat elektronik" << endl;
    for(int i=0; i<dataAlatElektronik.size(); i++){
        cout << i+1 << ". " << dataAlatElektronik[i].nama << endl;
        cout << "   Daya           : "<<dataAlatElektronik[i].daya << " Watt"<< endl;
        cout << "   Jam penggunaan : "<<dataAlatElektronik[i].jamPenggunaan << " Jam/hari" << endl;
        cout << "   Jumlah         : "<<dataAlatElektronik[i].jumlah << endl;
        cout << endl;
    }
}

void outputPanelSurya(panelSurya dataPanelSurya){
    cout << "Data panel surya :" << endl;
    cout << "-Panel Surya " << dataPanelSurya.daya << " Wp" << endl;
    cout << "-Jumlah panel : " << dataPanelSurya.jumlah << endl << endl;
}

bool lanjutMenambahkanAtauTidak(){
    cout << "Apakah anda ingin lanjut menambahkan alat elektronik? (y/n) : ";
    string yn; 
    getline(cin,yn);
    cout << endl;
    if(yn=="y") return true;
    else if(yn=="n") return false;
    else return lanjutMenambahkanAtauTidak();
}

void masukkanDataAlatElektronik(vector<alatElektronik> &dataAlatElektronik){
    while(true){
        alatElektronik tempAlatElektronik;
        tempAlatElektronik.masukkanDataAlatElektronik();
        dataAlatElektronik.push_back(tempAlatElektronik);
        if(!lanjutMenambahkanAtauTidak()) break;
    }
}

void masukkanDataPanelSurya(panelSurya &dataPanelSurya){
    dataPanelSurya.masukkanDataPanelSurya();
}

void masukkanData(vector<alatElektronik> &dataAlatElektronik, panelSurya &dataPanelSurya){
    masukkanDataAlatElektronik(dataAlatElektronik);
    masukkanDataPanelSurya(dataPanelSurya);
}

void tampilMenu(){
    garis2();
    cout <<"Menu" <<endl;
    garis2();

    cout << "Opsi menu :" << endl;
    cout << "1. Ubah data" <<endl;
    cout << "2. Urutkan data" << endl;
    cout << "3. Cari data" << endl;
    cout << "4. Rangkuman data" << endl;
    cout << "5. Keluar" << endl;
    cout << endl << "Pilih opsi menu (1/2/3/4/5) : ";
}

void tambahData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    garis2();
    cout << "Tambah Data" << endl;
    garis2();
    int dataIni; 
    while(true){
        cout << "Komponen :" << endl;
        cout << "1. Alat elektronik" <<endl;
        cout << "2. Panel surya" << endl;
        cout << "Pilih data yang ingin ditambah : ";
        if(!masukkanDataInt(dataIni)) continue;
        if(!dataIntDiantaraAB(dataIni,1,2)) continue;
        cout << endl; 
        break;
    }
    string melanjutkan; 
    switch (dataIni){
    case 1:
        masukkanDataAlatElektronik(dataAlatElektronik);
        cout << "Success - Data alat elektronik berhasil ditambahkan" << endl;
        cout << endl << "Tekan enter untuk melanjutkan" << endl;
        getline(cin, melanjutkan);
        break;
    case 2:
        if(dataPanelSurya.jenis==0){
            masukkanDataPanelSurya(dataPanelSurya);
            cout << "Success - Data panel surya berhasil ditambahkan" << endl;
            cout << endl << "Tekan enter untuk melanjutkan" << endl;
            getline(cin, melanjutkan);
            break;
        }
        int jumlahTambahan;
        while(true){
            cout << "Jumlah panel yang akan ditambahkan : ";
            if(!masukkanDataInt(jumlahTambahan)) continue;
            if(!dataIntDiatasNol(jumlahTambahan)) continue;
            break;
        }
        dataPanelSurya.jumlah+=jumlahTambahan;
        cout << "Success - Data panel surya berhasil ditambahkan" << endl;
        cout << endl << "Tekan enter untuk melanjutkan" << endl;
        getline(cin, melanjutkan);
        break;
    default:
        break;
    }
}

void editDataAlatElektronik(vector<alatElektronik> &dataAlatElektronik){
    outputAlatElektronik(dataAlatElektronik);
    cout << endl;
    int yangIni; 
    while(true){
        cout << endl << "Pilih nomor alat elektronik yang ingin diedit : ";
        if(!masukkanDataInt(yangIni)) continue;
        if(!dataIntDiantaraAB(yangIni,1,dataAlatElektronik.size())) continue;
        break;
    }
    yangIni--;

    int bagianIni; 
    while(true){
        cout << "Pilih bagian data alat elektronik yang ingin diedit : " <<endl;
        cout << "1. Nama" << endl;
        cout << "2. Daya" << endl;
        cout << "3. Jam penggunaan" << endl;
        cout << "4. Jumlah" << endl;
        cout << endl << "Pilihan (1/2/3/4) : ";
        if(!masukkanDataInt(bagianIni)) continue;
        if(!dataIntDiantaraAB(bagianIni,1,4)) continue;
        break;
    }
    
    if(bagianIni==1){
        cout << "Data nama alat elektronik yang baru : ";
        string tempNama;
        getline(cin, tempNama);
        dataAlatElektronik[yangIni].nama=tempNama;
    }
    else if(bagianIni==2){
        double tempDaya;
        while(true){
            cout << "Data daya alat elektronik yang baru : ";
            if(!masukkanDataDouble(tempDaya)) continue;
            if(!dataDoubleDiatasNol(tempDaya)) continue;
            break;
        }
        dataAlatElektronik[yangIni].daya=tempDaya;
    }
    else if(bagianIni==3){
        double tempJamPenggunaan;
        while(true){
            cout<<"Data jam penggunaan alat elektronik yang baru (0-24) : ";
            if(!masukkanDataDouble(tempJamPenggunaan)) continue;
            if(!dataDoubleDiantaraAB(tempJamPenggunaan,0,24)) continue;
            break;
        }
        dataAlatElektronik[yangIni].jamPenggunaan=tempJamPenggunaan;
    }
    else {
        cout<<"Data jumlah alat elektronik yang baru : ";
        int tempJumlah;
        while(true){
            if(!masukkanDataInt(tempJumlah)) continue;
            if(!dataIntDiatasNol(tempJumlah)) continue;
            break;
        }
        dataAlatElektronik[yangIni].jumlah=tempJumlah;
    }
    cout << "Success - Data alat elektronik berhasil diedit" << endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

void editDataPanelSurya(panelSurya &dataPanelSurya){
    int bagianIni; 
    outputPanelSurya(dataPanelSurya);
    while(true){
        cout << "Data yang dapat diedit : " << endl;
        cout << "1. Daya panel surya" << endl;
        cout << "2. Jumlah panel surya" << endl;
        cout << endl <<"Pilih data panel surya yang ingin diedit (1/2) : ";
        if(!masukkanDataInt(bagianIni)) continue;
        if(!dataIntDiantaraAB(bagianIni,1,2)) continue;
        break;
    }
    if(bagianIni==1){
        double tempDaya;
        while(true){
            cout<<"Daya panel yang baru : ";
            if(!masukkanDataDouble(tempDaya)) continue;
            if(!dataDoubleDiatasNol(tempDaya)) continue;
            break;
        }
        dataPanelSurya.daya=tempDaya;
    }
    else if(bagianIni==2){
        int tempJumlah;
        while(true){
        	cout<<"Jumlah panel yang baru : ";
            if(!masukkanDataInt(tempJumlah)) continue;
            if(!dataIntDiatasNol(tempJumlah)) continue;
            break;
        }
        dataPanelSurya.jumlah=tempJumlah;
    }
    cout << "Success - Data panel surya berhasil diedit" << endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

void editData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    garis2();
    cout << "Edit Data" << endl;
    garis2();
    
    int dataIni; 
    while(true){
        cout<<"Komponen : "<<endl;
        cout<<"1. Alat elektronik"<<endl;
        cout<<"2. Panel surya"<<endl;
        cout<< endl <<"Pilih komponen yang ingin diedit (1/2) : ";
        if(!masukkanDataInt(dataIni)) continue;
        if(!dataIntDiantaraAB(dataIni,1,2)) continue;
        break;
    }
    switch (dataIni){
    case 1:
        editDataAlatElektronik(dataAlatElektronik);
        break;
    case 2:
        if(dataPanelSurya.jenis==0){
            garis1();
            cout << "Error - Data panel surya tidak ditemukan" << endl;
            garis1();
            return;
        }
        editDataPanelSurya(dataPanelSurya);
    default:
        break;
    }
}

void hapusDataAlatElektronik(vector<alatElektronik> &dataAlatElektronik){
    outputAlatElektronik(dataAlatElektronik);
    int yangIni; 
    while(true){
        cout<<"Pilih nomor dari data yang ingin dihapus : ";
        if(!masukkanDataInt(yangIni)) continue;
        if(!dataIntDiantaraAB(yangIni,1,dataAlatElektronik.size())) continue;
        break;
    }
    yangIni--;
    dataAlatElektronik.erase(dataAlatElektronik.begin()+yangIni);
    cout<<"Success - Data alat elektronik berhasil dihapus"<<endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

void hapusDataPanelSurya(panelSurya &dataPanelSurya){
    outputPanelSurya(dataPanelSurya);
    dataPanelSurya.daya=0;
    dataPanelSurya.jenis=0;
    dataPanelSurya.jumlah=0;
    cout<<"Success - Data panel surya berhasil dihapus"<<endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

void hapusData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    garis2();
    cout << "Hapus Data" << endl;
    garis2();

    int dataIni; 
    while(true){
        cout<<"Komponen :"<<endl;
        cout<<"1. Alat elektronik"<<endl;
        cout<<"2. Panel surya"<<endl;
        cout<< endl <<"Pilih komponen yang akan dihapus : ";
        if(!masukkanDataInt(dataIni)) continue;
        if(!dataIntDiantaraAB(dataIni,1,2)) continue;
        break;
    }
    switch (dataIni){
    case 1:
        if(dataAlatElektronik.size()<=1){
            garis1();
            cout << "Error - Data alat elektronik tidak boleh kosong" << endl;
            garis1();
            return;
        }
        hapusDataAlatElektronik(dataAlatElektronik);
        break;
    case 2:
        if(dataPanelSurya.jenis==0){
            garis1();
            cout<<"Error - Data panel surya tidak ditemukan" << endl;
            garis1();
            return;
        }
        hapusDataPanelSurya(dataPanelSurya);
    default:
        break;
    }
}

void ubahData(panelSurya &dataPanelSurya, vector<alatElektronik> &dataAlatElektronik){
    garis2();
    cout << "Ubah Data" << endl;
    garis2();
    
    int masukkan; 
    while(true){
        cout<<"Perubahan :"<<endl;
        cout<<"1. Menambahkan data"<<endl;
        cout<<"2. Mengedit data"<<endl;
        cout<<"3. Menghapus data"<<endl;
        cout<< endl << "Pilih perubahan yang ingin dilakukan : ";
        if(!masukkanDataInt(masukkan)) continue;
        if(!dataIntDiantaraAB(masukkan,1,3)) continue;
        cout << endl; 
        break;
    }
    switch (masukkan){
    case 1:
        tambahData(dataPanelSurya,dataAlatElektronik);
        break;
    case 2:
        editData(dataPanelSurya,dataAlatElektronik);
        break;
    case 3:
        hapusData(dataPanelSurya,dataAlatElektronik);
        break;
    default:
        break;
    }
}

void merge(vector<alatElektronik> &dataAlatElektronik, int left, int mid, int right, int jenis, bool dibalik){
    vector<alatElektronik> temp(right-left+1);
    int i = left;
    int j = mid+1;
    int k = 0;
    while(i<=mid && j<=right){
        bool iDanj=true;
        if(!dibalik){
            if(jenis==1) iDanj=toLowerString(dataAlatElektronik[i].nama)<=toLowerString(dataAlatElektronik[j].nama);
            if(jenis==2) iDanj=dataAlatElektronik[i].daya<=dataAlatElektronik[j].daya;
            if(jenis==3) iDanj=dataAlatElektronik[i].jamPenggunaan<=dataAlatElektronik[j].jamPenggunaan;
        }
        else{
            if(jenis==1) iDanj=toLowerString(dataAlatElektronik[i].nama)>=toLowerString(dataAlatElektronik[j].nama);
            if(jenis==2) iDanj=dataAlatElektronik[i].daya>=dataAlatElektronik[j].daya;
            if(jenis==3) iDanj=dataAlatElektronik[i].jamPenggunaan>=dataAlatElektronik[j].jamPenggunaan;
        }
        if(iDanj){
            temp[k] = dataAlatElektronik[i];
            k++;
            i++;
        }
        else{
            temp[k] = dataAlatElektronik[j];
            k++;
            j++;
        }
    }
    while(i<=mid){
        temp[k] = dataAlatElektronik[i];
        k++;
        i++;
    }
    while(j<=right){
        temp[k] = dataAlatElektronik[j];
        k++;
        j++;
    }
    for(int i=0; i<k; i++){
        dataAlatElektronik[left+i] = temp[i];
    }
}

void mergeSort(vector<alatElektronik> &dataAlatElektronik, int left, int right, int jenis, bool dibalik){
   int mid;
   if(left<right){
    mid = (left + right)/2;
    mergeSort(dataAlatElektronik, left, mid, jenis, dibalik);
    mergeSort(dataAlatElektronik, mid+1, right, jenis, dibalik);
    merge(dataAlatElektronik, left, mid, right, jenis, dibalik);
   }
    
}
//disini
void urutkanData(vector<alatElektronik> &dataAlatElektronik, panelSurya &dataPanelSurya){
    garis2();
    cout << "Urutkan Data" << endl;
    garis2();
    int jenis;
    while(true){
        cout<<"Pengurutan :"<<endl;
        cout<<"1. Pengurutan berdasarkan nama"<<endl;
        cout<<"2. Pengurutan berdasarkan daya"<<endl;
        cout<<"3. Pengurutan berdasarkan jam penggunaan"<<endl;
        cout<< endl << "Pilih pengurutan yang ingin dilakukan : ";
        if(!masukkanDataInt(jenis)) continue;
        if(!dataIntDiantaraAB(jenis,1,3)) continue;
        cout << endl;
        break;
    }

    int dibalik;
    while(true){
        cout<<"Jenis pengurutan :"<<endl;
        cout<<"1. Pengurutan menaik"<<endl;
        cout<<"2. Pengurutan menurun"<<endl;
        cout<< endl << "Pilih jenis pengurutan yang ingin dilakukan : ";
        if(!masukkanDataInt(dibalik)) continue;
        if(!dataIntDiantaraAB(dibalik,1,2)) continue;
        cout << endl;
        break;
    }

    mergeSort(dataAlatElektronik,0,dataAlatElektronik.size()-1,jenis,dibalik-1);
    outputAlatElektronik(dataAlatElektronik);
    if(dataPanelSurya.jenis==0){
        return;
    }
    outputPanelSurya(dataPanelSurya);
    cout << "Success - Data alat elektronik berhasil diurutkan" << endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

void cariData(vector<alatElektronik> &dataAlatElektronik){
    garis2();
    cout << "Cari Data" << endl;
    garis2();
    
    string subStringYangDiCari;
    cout << "Cari : "; getline(cin, subStringYangDiCari);
    cout << endl;
    vector<alatElektronik> hasilCariData;
    for(int i=0; i<dataAlatElektronik.size(); i++){
        if(dataAlatElektronik[i].nama.size()<subStringYangDiCari.size()) continue;
        if(toLowerString(dataAlatElektronik[i].nama).find(toLowerString(subStringYangDiCari))!=string::npos) hasilCariData.push_back(dataAlatElektronik[i]);
    }
    if(hasilCariData.size()==0){
        garis1();
        cout << "Error - Data alat elektronik yang dicari tidak ada" << endl;
        garis1();
        return;
    }
    outputAlatElektronik(hasilCariData);
    cout << "Success - Data alat elektronik yang dicari sudah ditampilkan" << endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

void hasilData(vector<alatElektronik> &dataAlatElektronik, panelSurya &dataPanelSurya){
    garis2();
    cout << "Rangkuman Data" << endl;
    garis2();
    int jumlahAlatElektronik=0;
    double totalDaya=0, totalHarga=0;
    for(int i=0; i<dataAlatElektronik.size(); i++){
        cout << i+1 << ". " << dataAlatElektronik[i].nama << endl;
        double tempDaya = (double)dataAlatElektronik[i].daya*(double)dataAlatElektronik[i].jamPenggunaan*30/1000*dataAlatElektronik[i].jumlah;
        double tempHarga = tempDaya*hargaListrikPLNPerKWh;
        jumlahAlatElektronik+=dataAlatElektronik[i].jumlah;
        totalDaya+=tempDaya;
        totalHarga+=tempHarga;
        cout << "   Banyak alat               : " << dataAlatElektronik[i].jumlah << " buah" << endl;
        cout << "   Konsumsi listrik perbulan : " << tempDaya << " kWh" << endl;
        cout << "   Total biaya perbulan      : "; tampilRupiah((int)tempHarga,1); cout << endl;
    }
    cout << endl;
    cout << "Statistik Data Alat Elektronik" << endl;
    cout << "- Konsumsi listrik seluruh alat elektronik perbulan   : " << totalDaya << " kWh" << endl;
    cout << "- Total biaya seluruh alat elektronik perbulan        : "; tampilRupiah((int)totalHarga,1); cout << endl;
    cout << "- Rata-rata konsumsi listrik alat elektronik perbulan : " << totalDaya/dataAlatElektronik.size() << " kWh"  << endl;
    cout << "- Rata-rata biaya listrik perbulan                    : "; tampilRupiah((int)(totalHarga/dataAlatElektronik.size()),1); cout << endl << endl;

    if(dataPanelSurya.jenis!=0){
        double totalDayaPanel=(double)dataPanelSurya.daya/1000*4.2*30*dataPanelSurya.jumlah;
        double totalHematHarga=totalDayaPanel*hargaListrikPLNPerKWh;
        cout << endl;
        cout << "Statistik Data Panel Surya" << endl;
        cout << "- Penghasilan daya panel surya perbulan            : " << totalDayaPanel << " kWh" << endl;
        cout << "- Total potensi penghematan biaya listrik perbulan : "; tampilRupiah((int)totalHematHarga,1); cout << endl;

        double hargaAsli=max(totalHarga-totalHematHarga,0.0);
        double persentaseHemat;
        if(totalHarga==0) persentaseHemat=0;
        else persentaseHemat=(totalHarga-hargaAsli)/totalHarga*100;

        cout << endl;
        cout << "Statistik Penghematan" << endl;
        cout << "- Harga yang sebenarnya dibayar : "; tampilRupiah((int)hargaAsli,1); cout << endl;
        cout << "- Persentase efisiensi harga    : " << persentaseHemat << "%" << endl;
    }
    cout << "Success - Rangkuman sudah ditampilkan" << endl;
    cout << endl << "Tekan enter untuk melanjutkan" << endl;
    string melanjutkan; getline(cin, melanjutkan);
}

int main(){
    vector<alatElektronik> dataAlatElektronik;
    panelSurya dataPanelSurya;
    masukkanData(dataAlatElektronik, dataPanelSurya);
    while(true){
        tampilMenu();
        int masukkan;
        if(!masukkanDataInt(masukkan)) continue;
        else if(!dataIntDiantaraAB(masukkan,1,5)) continue;
        else if(masukkan==1) {cout << endl; ubahData(dataPanelSurya, dataAlatElektronik); }
        else if(masukkan==2) {cout << endl; urutkanData(dataAlatElektronik, dataPanelSurya); }
        else if(masukkan==3) {cout << endl; cariData(dataAlatElektronik); }
        else if(masukkan==4) {cout << endl; hasilData(dataAlatElektronik,dataPanelSurya); }
        else {
            cout << endl;
            cout << "Terimakasih telah menggunakan kalkulator penggunaan listrik kami" << endl;
            break;
        }
    }
}
