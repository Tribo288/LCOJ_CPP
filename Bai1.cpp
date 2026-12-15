#include <iostream>
#include <string>
using namespace std;
class ThietBi{
	protected:
		int MaTB;
		string TenTB;
		double PhiCoBan;
		int NamMua;
		
		virtual void Nhap(istream& is){
		cout <<"Nhap MaTB: "; is >> MaTB;
		cout <<"Nhap TenTB: "; is >> TenTB;
		cout <<"Nhap PhiCoBan: "; is >> PhiCoBan;
		cout <<"Nhap NamMua: "; is >> NamMua;
		}
		virtual void HienThi(ostream& os) const{
		    os << "MaTB: "<< MaTB;
			os << "TenTB: "<< TenTB << endl;
			os << "PhiCoBan: "<< PhiCoBan << endl;
			os << "NamMua: "<< NamMua << endl;
		}
	public:
		ThietBi(int MaTB = 0, string TenTB = "", double PhiCoBan = 0.0, int NamMua = 0){
			this->MaTB = MaTB;
			this->TenTB = TenTB;
			this->PhiCoBan = PhiCoBan;
			this->NamMua = NamMua;
		}
		//get
		int getMaTB()const{return MaTB;}
		string getTenTB()const{return TenTB;}
		double getPhiCoBan()const{return PhiCoBan;}
		int getNamMua()const{return NamMua;}
		//
	
		friend istream& operator>>(istream& is,ThietBi &d){
		    d.Nhap(is);			
			return is;
		}
		friend ostream& operator<<(ostream& os,const ThietBi &d)const{
		    d.HienThi(os)
			return os; 
		}
		double operator+(const ThietBi &d1)const{
			return this->PhiCoBan+ d1.PhiCoBan;
		}
		virtual double TinhPhi() const =0;
		~ThietBi(){}
};
class MayChieu : public ThietBi{
	private:
		int DoSang;
		int SoCongHDMI;
	protected:
		void Nhap(istream &is) override{
			 ThietBi::Nhap(is);
			 cout <<"Nhap DoSang: "; is>> DoSang;
			 cout <<"Nhap SoCongHDMI: "; is >> SoCongHDMI;
		}
		void HienThi(ostream &os) override{
			 ThietBi::HienThi(os);
			 cout << DoSang << endl;
			 cout << SoCongHDMI;
		}
	public:
		MayChieu(int MaTB, string TenTB, double PhiCoBan, int NamMua,int DoSang, int SoCongHDMI): ThietBi(MaTB,TenTB,PhiCoBan,NamMua), DoSang(DoSang), SoCongHDMI(SoCongHDMI){}
		//getter
		int getDoSang(){return DoSang;}
		int getSoCongHDMI(){return SoCongHDMI;}
		//nap chong >><<
		friend istream& operator>>(istream& is, MayChieu &mc){
			mc::Nhap(is);
			return is
		}
		friend ostream& operator<<(ostream& os, MayChieu &mc){
			mc::HienTHi(os);
			return os;
		}
		double TinhPhi() const override{
  		    if (DoSang >= 4000){
  		    	return 1.5*PhiCoBan;
			  }
  			return 1.2*PhiCoBan;
		}
};
class MayAnh: public ThietBi{
	private:
		int DoPhanGiai;
		int SoOngKinh;
	protected:
		void Nhap(istream &is) override{
			 ThietBi::Nhap(is);
			 cout <<"Nhap DoPhanGiai: "; is>> DoPhanGiai;
			 cout <<"Nhap SoOngKinh: "; is >> SoOngKinh;
		}
		void HienThi(ostream &os) override{
			 ThietBi::HienThi(os);
			 cout << DoPhanGiai << endl;
			 cout << SoOngKinh;
		}
	public:
		MayAnh(int MaTB, string TenTB, double PhiCoBan, int NamMua,int DoPhanGiai, int SoOngKinh){
			ThietBi(MaTB,TenTB,PhiCoBan,NamMua);
			this->DoPhanGiai = DoPhanGiai;
			this->SoOngKinh = SoOngKinh;
		}
	
		//nap chong >><<
		friend istream& operator>>(istream& is, MayAnh &ma){
			ma::Nhap(is);
			return is
		}
		friend ostream& operator<<(ostream& os, MayAnh &ma){
			ma::HienTHi(os);
			cout << "Nhap PhanGiai"<< DoPhanGiai;
			cout << "Nhap SoOngKinh"<< SoOngKinh;
			return os;
		}
		double TinhPhi() const override{
  		    if (DoPhanGiai >= 24){
  		    	return 1.4*PhiCoBan;
			  }
  			return 1.1*PhiCoBan;
		}
};
int main(){
	int n;
	//nhap sl
	do{
		cout << "Nhap SL: "
	}while(n<3)
}

