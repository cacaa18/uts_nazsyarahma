#include <iostream>
using namespace std;

int main(){
	int keputusan, tanggungJawab, komunikasi, ego; 
	int skor = 0;
	
	cout<<"====Tes Kelayakan Kepemimpinan===="<<endl;
	
	cout<<"Masukkan nilai pengambilan keputusan (1-10) : ";
	cin>>keputusan;
	
	cout<<"Masukkan nilai tanggung jawab (1-10) : ";
	cin>>tanggungJawab;
	
	cout<<"Masukkan nilai kemampuan komunikasi (1-10) : ";
	cin>>komunikasi;
	
	cout<<"Masukkan nilai tingkat ego (1-10) : ";
	cin>>ego;
	
	
	if(keputusan >= 7)
	   skor++;
	   
	if(tanggungJawab >= 7)
	   skor++;
	
	if(komunikasi >= 7)
	   skor++;
	   
	if(ego <= 4)
	   skor++;
	   
	   
	cout<<"\nSkor Kepemimpinan = "<<skor<<"/4\n"<<endl;
	
	if(skor >= 3){
		cout<<"HASIL : Layak Menjadi Pemimpin"<<endl;
		
		cout<<"SARAN :"<<endl;
		cout<<"- Pertahankan tanggung jawab"<<endl;
        cout<<"- Tingkatkan empati tim"<<endl;
        cout<<"- Latih kepemimpinan lebih lanjut"<<endl;
	}
	
	else{
		cout<<"HASIL : Belum Layak jadi Pemimpin"<<endl;
		
        cout<<"Saran:"<<endl;
        cout<<"- Tingkatkan komunikasi"<<endl;
        cout<<"- Perbaiki pengambilan keputusan"<<endl;
        cout<<"- Kurangi ego dan latih kerja sama"<<endl;
	}
	
	
	
	
	
	}
	

